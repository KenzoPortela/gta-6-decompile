#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_1442b0010_32 s_14003d350_38

#define FD_SLOTS_class_1465d09c0 FD_SLOTS_class_14647ba30
struct class_1465d09c0_vtbl { FD_SLOTS_class_1465d09c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d09c0_vtbl) == 88, "");
#define FD_FIELDS_class_1465d09c0 FD_FIELDS_class_14647ba30
struct class_1465d09c0 { union { struct class_1465d09c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d09c0 
#ifdef __cplusplus
int8_t vf5(); struct class_1465d09c0 * ctor(void *a2, struct class_1465d0e90 *a3); void vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d09c0) == 24, "");
struct s_1442b0010_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442b0010_1) == 24, "");
#define s_1442b0010_33 class_146628a10

struct class_14659e650;
struct class_1465d09c0;
struct class_1465d0e90;
struct s_1442b0010_1;

extern const uint8_t g_1465d09c0[];
extern uint64_t g_146cd7438;

int8_t class_1465d0e90__vf5(uint64_t a1, uint32_t a2);
void *class_1465d0e90__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_1465d0e90__vf8(void);

#ifdef __cplusplus
}
#endif
