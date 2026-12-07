#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_1442b30a0_1 s_14007cb10_16

#define FD_SLOTS_class_1465cfca0 FD_SLOTS_class_14647ba30 \
    fn_t vf11; \
    fn_t vf12;
struct class_1465cfca0_vtbl { FD_SLOTS_class_1465cfca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cfca0_vtbl) == 104, "");
#define FD_FIELDS_class_1465cfca0 FD_FIELDS_class_14647ba30 \
    uint8_t _pad_0x18[16]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[3]; \
    uint8_t f0x2f_8; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32;
struct class_1465cfca0 { union { struct class_1465cfca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cfca0 
#ifdef __cplusplus
struct class_1465cfca0 * ctor(struct s_14007cb10_16 *a2, struct class_1465d0130 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cfca0) == 60, "");
#define s_1442b2fc0_32 class_146628a10

struct class_14659e650;
struct class_1465cfca0;
struct class_1465d0130;
struct s_14007cb10_16;

extern const uint8_t g_1465cfca0[];
extern uint64_t g_146cd5c88;

int8_t class_1465d0130__vf5(uint64_t a1, uint32_t a2);
void *class_1465d0130__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_1465d0130__vf8(void);

#ifdef __cplusplus
}
#endif
