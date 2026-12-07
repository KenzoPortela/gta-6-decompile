#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_141bd1900_36 s_1400016d0_33
#define s_141bd1900_32 s_140291880_0
#define s_141bd1900_34 s_140003c30_33
#define s_141bd1900_35 s_140281010_32
#define s_141bd1aa0_32 s_140001440_34
#define s_145224ba0_1 s_1400016d0_33

#define FD_SLOTS_class_1466d4fa0 FD_SLOTS_class_1463fa7c0
struct class_1466d4fa0_vtbl { FD_SLOTS_class_1466d4fa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d4fa0_vtbl) == 1056, "");
#define FD_FIELDS_class_1466d4fa0 FD_FIELDS_class_1463fa7c0
struct class_1466d4fa0 { union { struct class_1466d4fa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d4fa0 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); struct class_1466d4fa0 * ctor(struct s_1400016d0_33 *a2, void *a3, void *a4, uint32_t a5); struct class_1466d4fa0 * vf4(); void vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d4fa0) == 2936, "");
struct s_141bd1900_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd1900_1) == 88, "");
struct s_141bd1900_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[220];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141bd1900_33) == 244, "");
#define s_141bd1900_37 class_146628a10

struct class_146212a90;
struct class_1466d4fa0;
struct s_141bd1900_1;
struct s_1400016d0_33;

extern const uint8_t g_1466d4fa0[];
extern uint8_t g_14a955022;
extern uint8_t g_14a9550a2;

int32_t class_1464ee820__vf6(uint64_t a1, struct s_141bd1900_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
