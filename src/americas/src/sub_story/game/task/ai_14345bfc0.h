#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_14345c1d0_32 s_1400016d0_33
#define s_14345c350_32 s_1400016d0_33
#define s_14345c380_32 s_1400016d0_33
#define s_14345c4d0_33 s_1400016d0_33
#define s_14345c5d0_32 s_1400016d0_33
#define s_14345c6b0_32 s_1400016d0_33
#define s_14345c790_32 s_1400016d0_33
#define s_14345c980_0 s_1400016d0_33
#define s_14345cae0_32 s_1400016d0_33
#define s_14345cdc0_33 s_14002cd70_0
#define s_14345c220_16 s_140281010_32
#define s_14345c220_32 s_140001440_32
#define s_14345c240_2 s_141928fc0_1
#define s_14345c240_32 s_140001440_32
#define s_14345c350_33 s_140281010_32
#define s_14345c6b0_0 s_14345c4d0_0
#define s_14345c9c0_0 s_14345c4d0_0
#define s_14345cae0_0 s_14345c4d0_0
#define s_14345c4d0_32 s_140001550_32
#define s_14345c4d0_34 s_140003a10_33
#define s_14345c4d0_35 s_140315c00_34
#define s_14345c4d0_36 s_1400cb1a0_34
#define s_14345c6b0_33 s_1400cb1a0_34
#define s_14345c6b0_35 s_140123d80_35
#define s_14345c9c0_32 s_140002b30_32
#define s_14345cae0_33 s_1400016d0_32
#define s_14345cae0_34 s_140002b30_32
#define s_14345cae0_35 s_1400016d0_32
#define s_14345cae0_36 s_140001440_32
#define s_14345cae0_37 s_14000a6e0_32
#define s_14345cf70_1 s_14048a690_39

#define FD_SLOTS_class_146406be0 FD_SLOTS_class_1463fa7c0
struct class_146406be0_vtbl { FD_SLOTS_class_146406be0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146406be0_vtbl) == 1056, "");
#define FD_FIELDS_class_146406be0 FD_FIELDS_class_1463fa7c0
struct class_146406be0 { union { struct class_146406be0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146406be0 
#ifdef __cplusplus
int32_t vf118(uint32_t a2, uint64_t a3); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int32_t vf32(uint32_t a2, struct s_141928fc0_1 *a3); struct class_146406be0 * ctor(); struct class_146406be0 * ctor_2(struct s_14048a690_39 *a2); struct class_146406be0 * vf4(); struct s_140281010_32 * vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146406be0) == 2936, "");
struct s_14345c380_33 {
    uint8_t _pad_0x0[1408];
    uint64_t f0x580_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14345c380_33) == 1416, "");
struct s_14345c4d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[344];
    union { uint32_t f0x170_32; float f0x170_f32; };
    uint8_t f0x174_8;
    uint8_t f0x175_8;
    uint8_t f0x176_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14345c4d0_0) == 375, "");
struct s_14345c6b0_34 {
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14345c6b0_34) == 768, "");
#define s_14345c940_32 class_1462f7170
#define s_14345cdc0_32 class_1462f7170
#define s_14345c350_0 class_1463ca1c0
#define s_14345c380_0 class_1463ca1c0
#define s_14345c5d0_0 class_146406be0
#define s_14345c790_0 class_146406be0
#define s_14345c070_32 class_146628a10
#define s_14345c380_34 class_146628a10
#define s_14345c860_32 class_146628a10

struct class_1463fa7c0;
struct class_146406be0;
struct s_140281010_32;
struct s_141928fc0_1;
struct s_1400016d0_33;
struct s_14048a690_39;

extern const uint8_t g_146406be0[];
extern uint8_t g_148efe89c[];
extern uint32_t g_148efe8a0;
extern uint32_t g_148efe8a4;

int8_t sub_14345c310(uint32_t a1);
void sub_14345c320(uint32_t a1);
void sub_14345c350(struct class_146406be0 *a1);
void sub_14345c380(struct class_146406be0 *a1);
void sub_14345c4d0(struct class_146406be0 *a1);
void sub_14345c5d0(struct class_146406be0 *a1);
void sub_14345c6b0(struct class_146406be0 *a1);
void sub_14345c790(struct class_146406be0 *a1);
void sub_14345c860(struct class_1463fa7c0 *a1);
void sub_14345c910(struct class_146406be0 *a1);
void sub_14345c940(void *a1);
int8_t sub_14345c980(struct s_14345c980_0 *a1);
void sub_14345c9c0(struct class_146406be0 *a1);
int32_t sub_14345cae0(struct class_146406be0 *a1);
void sub_14345cdc0(void *a1);
int8_t sub_14345ceb0(uint32_t a1);

#ifdef __cplusplus
}
#endif
