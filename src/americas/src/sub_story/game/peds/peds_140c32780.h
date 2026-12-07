#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140198510.h"
#define s_140c32c60_0 s_1400016d0_33
#define s_140c32d30_1 s_1400016d0_33
#define s_140c32fc0_1 s_1400016d0_33
#define s_140c338f0_0 s_1400016d0_33
#define s_140c32fc0_35 s_140007c20_0
#define s_140c32fc0_34 s_14002cd70_0
#define s_140c32810_2 s_140001550_33
#define s_140c32d30_32 s_140c32810_32
#define s_140c333e0_32 s_140c32810_32
#define s_140c32a20_2 s_140001550_33
#define s_140c32d30_3 s_140001550_33
#define s_140c32d30_33 s_140192bd0_32
#define s_140c32fc0_33 s_1401e2bc0_32
#define s_140c333e0_3 s_140001550_33
#define s_140c33800_32 s_14014b5c0_32
#define s_140c33800_33 s_14014b5c0_32
#define s_140c338f0_32 s_14007c4d0_32
#define s_144e258f0_0 s_1400016d0_33

#define FD_SLOTS_class_1465468b0 FD_SLOTS_class_1465468e0
struct class_1465468b0_vtbl { FD_SLOTS_class_1465468b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465468b0_vtbl) == 40, "");
#define FD_FIELDS_class_1465468b0 FD_FIELDS_class_1465468e0
struct class_1465468b0 { union { struct class_1465468b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465468b0 
#ifdef __cplusplus
struct class_1465468b0 * ctor(); struct class_1465468b0 * deleting_dtor(uint32_t a2); uint64_t vf3(uint128_t a2); void vf1(uint32_t a2, uint64_t a3, struct s_14159a830_3 *a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8); void vf4(struct s_1400016d0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465468b0) == 1332, "");
struct s_140c32810_32 {
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[4];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[28];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c32810_32) == 100, "");
struct s_140c32d30_34 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c32d30_34) == 72, "");
struct s_140c32fc0_32 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[691];
    uint32_t f0x2c4_32;
    uint64_t f0x2c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c32fc0_32) == 720, "");
#define s_140c32810_0 class_1465468b0
#define s_140c32a20_0 class_1465468b0
#define s_140c32d30_0 class_1465468b0
#define s_140c333e0_0 class_1465468b0

struct class_1465468b0;
struct class_1465468e0;
struct s_140001550_33;
struct s_140001550_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140001550_33;
struct s_1400016d0_33;
struct s_140001550_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_140c32780(struct class_1465468b0 *a1, struct s_140c32c60_0 *a2, uint64_t a3);
void sub_140c32810(struct class_1465468b0 *a1, struct s_144e258f0_0 *a2, struct s_140c32810_2 *a3);
void sub_140c32a20(struct class_1465468b0 *a1, struct s_140c32c60_0 *a2, struct s_140c32a20_2 *a3);
int8_t sub_140c32c60(struct s_140c32c60_0 *a1, int32_t a2, void *a3, float a4, uint64_t a5);
void sub_140c32d30(struct class_1465468b0 *a1, struct s_140c32d30_1 *a2, uint8_t a3, struct s_140c32d30_3 *a4);
void sub_140c333e0(struct class_1465468b0 *a1, struct s_140c338f0_0 *a2, uint8_t a3, struct s_140c333e0_3 *a4);
void sub_140c33800(void *a1, uint32_t a2, void *a3);
int8_t sub_140c338f0(struct s_140c338f0_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
