#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#define s_14053aac0_1 s_1400016d0_33
#define s_14053ae30_32 s_1400016d0_33
#define s_14053af40_32 s_1400016d0_33
#define s_14053b090_32 s_1400016d0_33
#define s_14053b200_1 s_1400016d0_33
#define s_14053b3e0_1 s_1400016d0_33
#define s_14053aac0_32 s_1400b2bd0_32
#define s_14053aac0_33 s_1400b2bd0_32
#define s_14053ad60_32 s_1400b2bd0_32
#define s_14053ad60_33 s_1400b2bd0_32
#define s_14053b3e0_33 s_1400b2bd0_32
#define s_14053b3e0_34 s_1400b2bd0_32
#define s_14053aac0_0 s_1400b3550_1
#define s_14053acc0_0 s_1400b3550_1
#define s_14053ad10_0 s_1400b3550_1
#define s_14053ad60_0 s_1400b3550_1
#define s_14053ae30_0 s_1400b3550_1
#define s_14053af40_0 s_1400b3550_1
#define s_14053b090_0 s_1400b3550_1
#define s_14053b200_0 s_1400b3550_1
#define s_14053b3e0_0 s_1400b3550_1
#define s_14053aac0_36 s_1401d85a0_36
#define s_14053ad60_34 s_1401d85a0_36
#define s_14053aac0_35 s_14018d010_32
#define s_14053aac0_37 s_1400095e0_32
#define s_14053ae30_35 s_140006000_32
#define s_14053af40_33 s_140168500_37
#define s_14053af40_34 s_14036c0e0_0
#define s_14053b090_33 s_140003c30_33
#define s_14053b090_34 s_140001440_32
#define s_14053b090_35 s_140003c30_33
#define s_14053b090_36 s_140003c30_33
#define s_14053b090_37 s_140003c30_33
#define s_14053b200_34 s_1401004e0_37
#define s_14053b200_35 s_1400019e0_34
#define s_14053b3e0_32 s_140001440_34
#define s_14053b3e0_35 s_1400019e0_34

#define FD_SLOTS_class_1461fb4c0 FD_SLOTS_class_1461fb310
struct class_1461fb4c0_vtbl { FD_SLOTS_class_1461fb4c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461fb4c0_vtbl) == 144, "");
#define FD_FIELDS_class_1461fb4c0 FD_FIELDS_class_1461fb310
struct class_1461fb4c0 { union { struct class_1461fb4c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461fb4c0 
#ifdef __cplusplus
int32_t vf16(struct s_140001550_33 *a2, struct s_140001550_33 *a3); int32_t vf7(); struct class_1461fb4c0 * ctor(struct s_1400065c0_32 *a2, uint64_t a3, void *a4); struct class_1461fb4c0 * deleting_dtor(uint32_t a2); uint64_t vf11(); uint64_t vf14(); void vf13(uint32_t a2); void vf5(struct s_140051d40_34 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461fb4c0) == 1640, "");
struct s_14053aac0_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053aac0_34) == 24, "");
struct s_14053ae30_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053ae30_33) == 32, "");
struct s_14053ae30_34 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053ae30_34) == 16, "");
#define s_14053b200_32 class_1461fb4c0
#define s_14053b200_33 class_14633ab50

struct s_1400b3550_1;
struct s_1400016d0_33;
struct s_1400b3550_1;
struct s_1400b3550_1;
struct s_1400b3550_1;
struct s_1400b3550_1;
struct s_1400b3550_1;
struct s_1400b3550_1;
struct s_1400b3550_1;
struct s_1400016d0_33;
struct s_1400b3550_1;
struct s_1400016d0_33;

void sub_14053aac0(struct s_14053aac0_0 *a1, struct s_14053aac0_1 *a2, uint32_t a3);
void sub_14053ac80(struct s_14053ad10_0 *a1, uint128_t a2);
void sub_14053acc0(struct s_14053acc0_0 *a1);
void sub_14053ad10(struct s_14053ad10_0 *a1, uint128_t a2);
int32_t sub_14053ad60(struct s_14053ad60_0 *a1);
void sub_14053ae30(struct s_14053ae30_0 *a1);
void sub_14053af40(struct s_14053af40_0 *a1, uint128_t a2);
void sub_14053b090(struct s_14053b090_0 *a1);
void sub_14053b200(struct s_14053b200_0 *a1, struct s_14053b200_1 *a2);
void sub_14053b3e0(struct s_14053b3e0_0 *a1, struct s_14053b3e0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
