#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_141ac87e0_2 s_1400016d0_33
#define s_141ac87e0_3 s_1400016d0_33
#define s_141ac87e0_35 s_1400016d0_33
#define s_141ac87e0_0 s_14007cb40_32
#define s_141ac87e0_1 s_140481a60_33
#define s_141ac87e0_32 s_140004330_32
#define s_141ac87e0_34 s_140082570_33
#define s_141ac8cb0_32 s_140001440_32
#define s_141ac8d80_2 s_140001440_32
#define s_141ac8d80_32 s_1400019e0_34
#define s_141ac8ea0_2 s_1400016d0_33

#define FD_SLOTS_class_1466d96a0 FD_SLOTS_class_1463fa7c0
struct class_1466d96a0_vtbl { FD_SLOTS_class_1466d96a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d96a0_vtbl) == 1056, "");
#define FD_FIELDS_class_1466d96a0 FD_FIELDS_class_1463fa7c0
struct class_1466d96a0 { union { struct class_1466d96a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d96a0 
#ifdef __cplusplus
int32_t vf28(); struct class_1466d96a0 * ctor(struct s_1400016d0_33 *a2, uint8_t a3); struct class_1466d96a0 * deleting_dtor(uint32_t a2); struct class_1466d96a0 * vf4(); uint64_t vf27(uint32_t a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d96a0) == 2936, "");
struct s_141ac87e0_33 {
    uint8_t _pad_0x0[4833];
    uint8_t f0x12e1_8;
    uint8_t _pad_0x12e2[2];
    uint32_t f0x12e4_32;
    uint32_t f0x12e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141ac87e0_33) == 4844, "");

struct class_146212f10;
struct s_14007cb40_32;
struct s_140481a60_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_1400016d0_33;

extern const uint8_t g_146212f10[];

void sub_141ac87e0(struct s_141ac87e0_0 *a1, struct s_141ac87e0_1 *a2, struct s_141ac87e0_2 *a3, struct s_141ac87e0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
void sub_141ac8cb0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);

#ifdef __cplusplus
}
#endif
