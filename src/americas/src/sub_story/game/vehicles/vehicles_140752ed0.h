#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/streaming/streaming_143780e00.h"
#define s_140753090_32 s_1400016d0_33
#define s_140753210_32 s_1400016d0_33
#define s_140753680_35 s_1400016d0_33
#define s_1407539d0_32 s_1400016d0_33
#define s_140753170_32 s_140211a60_33
#define s_140753210_33 s_140211a60_33
#define s_140753390_33 s_140211a60_33
#define s_140753590_1 s_14048a690_39
#define s_140753680_34 s_140003730_35
#define s_140753680_36 s_14016a500_39
#define s_140753970_0 s_140753860_32
#define s_140753860_33 s_1400f9050_43
#define s_1407539d0_33 s_1403f98d0_32
#define s_140754600_32 s_14000bb80_34
#define s_140754600_33 s_140001830_35
#define s_140754600_34 s_1400dd220_37

#define FD_SLOTS_class_146405110 FD_SLOTS_class_1463fa7c0
struct class_146405110_vtbl { FD_SLOTS_class_146405110 } __attribute__((packed));
_Static_assert(sizeof(struct class_146405110_vtbl) == 1056, "");
#define FD_SLOTS_class_14650ef70 FD_SLOTS_class_146509bb0
struct class_14650ef70_vtbl { FD_SLOTS_class_14650ef70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650ef70_vtbl) == 40, "");
#define FD_FIELDS_class_146405110 FD_FIELDS_class_1463fa7c0
struct class_146405110 { union { struct class_146405110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146405110 
#ifdef __cplusplus
int32_t vf118(uint32_t a2, uint32_t a3); int32_t vf27(int32_t a2, uint32_t a3); int32_t vf35(); struct class_146405110 * ctor(struct s_14048a690_39 *a2); struct class_146405110 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146405110) == 2936, "");
#define FD_FIELDS_class_14650ef70 FD_FIELDS_class_146509bb0 \
    union { uint32_t f0x40_32; float f0x40_f32; }; \
    union { uint32_t f0x44_32; float f0x44_f32; }; \
    uint8_t _pad_0x48[8];
struct class_14650ef70 { union { struct class_14650ef70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650ef70 
#ifdef __cplusplus
struct class_14667b950 * vf2(void *a2); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650ef70) == 80, "");
struct s_140753860_1 {
    uint8_t _pad_0x0[45];
    uint64_t f0x2d_64;
    uint8_t _pad_0x35[27];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140753860_1) == 104, "");
struct s_140753860_32 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t f0x18_8;
            uint8_t _pad_0x19[47];
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[4];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[8];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[3];
            uint32_t f0x64_32;
            uint8_t _pad_0x68[28];
            uint16_t f0x84_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint64_t f0x60_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140753860_32) == 134, "");
struct s_140753970_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[76];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140753970_1) == 104, "");
#define s_140753680_32 class_1462e6510
#define s_140753680_33 class_146377de0
#define s_140752fe0_0 class_1463ca1c0
#define s_140753090_0 class_1463ca1c0
#define s_140753110_0 class_1463ca1c0
#define s_140753170_0 class_1463ca1c0
#define s_140753210_0 class_1463ca1c0
#define s_140753390_0 class_1463ca1c0
#define s_1407539d0_0 class_1463ca1c0
#define s_140753860_0 class_14650ef70
#define s_140753390_32 class_146628a10
#define s_140753680_0 class_1466ca4b0

struct class_1463fa7c0;
struct class_146405110;
struct class_1466ca4b0;
struct s_14048a690_39;
#define s_140753860_0 class_14650ef70
struct class_14650ef70;
struct s_140753860_1;
struct s_140753860_32;
struct s_140753970_1;

extern const uint8_t g_146405110[];

void sub_140752fe0(struct class_1466ca4b0 *a1);
void sub_140753060(struct class_1463fa7c0 *a1);
int32_t sub_140753090(struct class_1466ca4b0 *a1);
void sub_140753110(struct class_1466ca4b0 *a1);
void sub_140753170(struct class_1466ca4b0 *a1);
void sub_140753210(struct class_1466ca4b0 *a1);
void sub_140753390(struct class_1466ca4b0 *a1);
void sub_140753680(struct class_1466ca4b0 *a1);
void sub_140753860(struct s_140753860_0 *a1, struct s_140753860_1 *a2);
int8_t sub_140753970(struct s_140753970_0 *a1, struct s_140753970_1 *a2);
void sub_1407539d0(struct class_1466ca4b0 *a1);
int32_t sub_140753f70(uint32_t a1, uint32_t a2, void *a3);
void sub_140753f90(void *a1, void *a2, void *a3, void *a4);
int32_t sub_140754600(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
