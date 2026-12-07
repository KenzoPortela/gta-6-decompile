#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#define s_1442afb90_32 s_14003d350_38

#define FD_SLOTS_class_1465d0a80 FD_SLOTS_class_14647ba30
struct class_1465d0a80_vtbl { FD_SLOTS_class_1465d0a80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0a80_vtbl) == 88, "");
#define FD_FIELDS_class_1465d0a80 FD_FIELDS_class_14647ba30 \
    uint32_t f0x18_32;
struct class_1465d0a80 { union { struct class_1465d0a80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d0a80 
#ifdef __cplusplus
struct class_1465d0a80 * ctor(void *a2, struct class_1465d9270 *a3); struct s_140001440_32 * vf6(); uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0a80) == 28, "");
struct s_1442afb90_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442afb90_1) == 24, "");
#define s_1442afb90_33 class_146628a10

struct class_14659e650;
struct class_1465d0a80;
struct class_1465d9270;
struct s_1442afb90_1;

extern const uint8_t g_1465d0a80[];
extern uint64_t g_146cd7618;

int8_t class_1465d9270__vf5(uint64_t a1, uint32_t a2);
void *class_1465d9270__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_1465d9270__vf8(void);

#ifdef __cplusplus
}
#endif
