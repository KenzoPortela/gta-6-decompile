#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_1442b2920_1 s_14007cb10_16

#define FD_SLOTS_class_1465cfd80 FD_SLOTS_class_14647ba30 \
    fn_t vf11; \
    fn_t vf12;
struct class_1465cfd80_vtbl { FD_SLOTS_class_1465cfd80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cfd80_vtbl) == 104, "");
#define FD_FIELDS_class_1465cfd80 FD_FIELDS_class_14647ba30 \
    uint8_t _pad_0x18[16]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[3]; \
    uint8_t f0x2f_8; \
    uint64_t f0x30_64;  \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4]; \
    union { uint64_t f0x40_64; struct class_1465d01d0 *f0x40_p; }; \
    uint8_t f0x48_8;
struct class_1465cfd80 { union { struct class_1465cfd80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cfd80 
#ifdef __cplusplus
int32_t vf11(uint64_t a2); int32_t vf12(); struct class_1465cfd80 * ctor(struct s_14007cb10_16 *a2, struct class_1465d01d0 *a3); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cfd80) == 73, "");
#define s_1442b2840_32 class_146628a10

struct class_1465cfd80;
struct class_1465d01d0;
struct s_14007cb10_16;

extern const uint8_t g_1465cfd80[];

int8_t class_1465d01d0__vf5(uint64_t a1, uint32_t a2);
void *class_1465d01d0__vf6(uint64_t a1, void *a2);
void *sub_1442b2910(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
