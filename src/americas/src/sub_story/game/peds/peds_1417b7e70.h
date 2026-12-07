#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_1417b7f30_32 s_1400016d0_33
#define s_1417b8020_33 s_1400016d0_33
#define s_1417b8020_36 s_1400016d0_33
#define s_1417b7f30_34 s_14043a470_0
#define s_1417b7f30_33 s_140001440_32
#define s_1417b8020_35 s_1400535c0_34
#define s_1417b8020_37 s_1414d57d0_36

#define FD_SLOTS_class_146522ee0 FD_SLOTS_class_1463fa7c0
struct class_146522ee0_vtbl { FD_SLOTS_class_146522ee0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146522ee0_vtbl) == 1056, "");
#define FD_FIELDS_class_146522ee0 FD_FIELDS_class_1463fa7c0
struct class_146522ee0 { union { struct class_146522ee0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146522ee0 
#ifdef __cplusplus
int32_t vf118(int32_t a2, uint32_t a3); int32_t vf21(); int32_t vf27(int32_t a2, uint32_t a3); int32_t vf28(); int8_t vf112(); int8_t vf32(uint32_t a2, void *a3); struct class_146522ee0 * ctor(float a2, float a3, float a4); struct class_146522ee0 * vf4(); void vf12(struct s_140088f00_0 *a2); void vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146522ee0) == 2936, "");
struct s_1417b8020_32 {
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b8020_32) == 138, "");
struct s_1417b8020_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417b8020_34) == 16, "");
#define s_1417b8020_38 class_1463e5de0
#define s_1417b7f30_0 class_146522ee0
#define s_1417b8020_0 class_146522ee0

struct class_1463fa7c0;
struct class_146522ee0;

extern uint32_t g_149e41328;

void sub_1417b7f00(struct class_1463fa7c0 *a1);
void sub_1417b7f30(struct class_146522ee0 *a1);
void sub_1417b8020(struct class_146522ee0 *a1);

#ifdef __cplusplus
}
#endif
