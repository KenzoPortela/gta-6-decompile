#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#define s_1413dba80_2 s_1400016d0_33
#define s_1413ddc10_2 s_1400016d0_33
#define s_1413ddff0_32 s_1400016d0_33
#define s_1413dba80_42 s_14002cd70_0
#define s_1413dd9b0_34 s_14002cd70_0
#define s_1413dba80_32 s_14002fc40_0
#define s_1413dba80_35 s_14002fc40_0
#define s_1413dba80_37 s_1400f5540_0
#define s_1413ddc10_3 s_1400f5540_0
#define s_1413de740_2 s_1400f5540_0
#define s_1413dd9b0_1 s_14026bba0_0
#define s_1413ddc10_33 s_1403cc930_0
#define s_1413dba80_3 s_1401d04d0_50
#define s_1413dba80_33 s_1404f4ef0_56
#define s_1413dba80_38 s_140003340_34
#define s_1413dba80_40 s_140030e90_1
#define s_1413dba80_43 s_1406d8c00_0
#define s_1413dd630_3 s_14001b8c0_0
#define s_1413dd7e0_33 s_1400044d0_16
#define s_1413dd9b0_2 s_140003340_34
#define s_1413dd9b0_3 s_140003340_34
#define s_1413ddc10_32 s_1403cb710_32
#define s_1413ddfb0_32 s_14006a130_0
#define s_1413de3f0_32 s_1413de200_0
#define s_140066b50_0 s_14004d4a0_0
#define s_14027f120_0 s_14004d4a0_0

#define FD_SLOTS_class_1463d6cc0 FD_SLOTS_class_1463d6590
struct class_1463d6cc0_vtbl { FD_SLOTS_class_1463d6cc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6cc0_vtbl) == 176, "");
#define FD_FIELDS_class_1463d6cc0 FD_FIELDS_class_1463d6590 \
    uint8_t f0x54_8; \
    uint8_t f0x55_8; \
    uint8_t f0x56_8; \
    uint8_t f0x57_8;
struct class_1463d6cc0 { union { struct class_1463d6cc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d6cc0 
#ifdef __cplusplus
int32_t vf0(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1401d04d0_50 *a4); int32_t vf1(uint128_t a2, struct s_1400016d0_33 *a3, struct s_1401d04d0_50 *a4); struct class_1463d6cc0 * ctor(uint64_t a2, uint64_t a3); void * vf18();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d6cc0) == 88, "");
struct s_1413dba80_34 {
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[8];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[9];
    uint8_t f0x55_8;
    uint8_t _pad_0x56[242];
    uint8_t f0x148_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dba80_34) == 329, "");
struct s_1413dba80_36 {
    uint8_t _pad_0x0[1720];
    uint64_t f0x6b8_64;
    uint8_t _pad_0x6c0[15684];
    union { uint32_t f0x4404_32; float f0x4404_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dba80_36) == 17416, "");
struct s_1413dba80_39 {
    uint8_t _pad_0x0[1964];
    uint32_t f0x7ac_32;
    uint8_t _pad_0x7b0[12];
    uint8_t f0x7bc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dba80_39) == 1981, "");
struct s_1413dba80_44 {
    uint8_t _pad_0x0[776];
    uint32_t f0x308_32;
    uint32_t f0x30c_32;
    uint8_t _pad_0x310[8];
    uint32_t f0x318_32;
    uint8_t _pad_0x31c[4];
    uint32_t f0x320_32;
    uint32_t f0x324_32;
    uint8_t _pad_0x328[8];
    uint32_t f0x330_32;
    uint8_t _pad_0x334[4];
    uint32_t f0x338_32;
    uint32_t f0x33c_32;
    uint8_t _pad_0x340[8];
    uint32_t f0x348_32;
    uint8_t _pad_0x34c[4];
    uint32_t f0x350_32;
    uint32_t f0x354_32;
    uint8_t _pad_0x358[8];
    uint32_t f0x360_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dba80_44) == 868, "");
struct s_1413dba80_45 {
    uint8_t _pad_0x0[824];
    uint64_t f0x338_64;
    uint8_t _pad_0x340[16];
    uint64_t f0x350_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dba80_45) == 856, "");
struct s_1413dd7e0_32 {
    uint8_t _pad_0x0[56];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[248];
    uint8_t f0x134_8;
    uint8_t _pad_0x135[3];
    union { uint32_t f0x138_32; float f0x138_f32; };
    union { uint32_t f0x13c_32; float f0x13c_f32; };
    union { uint32_t f0x140_32; float f0x140_f32; };
    union { uint32_t f0x144_32; float f0x144_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dd7e0_32) == 328, "");
struct s_1413dd9b0_32 {
    uint8_t _pad_0x0[300];
    uint8_t f0x12c_8;
    uint8_t _pad_0x12d[3];
    union { uint32_t f0x130_32; float f0x130_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413dd9b0_32) == 308, "");
struct s_1413ddc10_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ddc10_1) == 25, "");
struct s_1413ddff0_33 {
    uint8_t _pad_0x0[4960];
    uint32_t f0x1360_32;
    uint32_t f0x1364_32;
    uint8_t _pad_0x1368[16];
    union { uint32_t f0x1378_32; float f0x1378_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413ddff0_33) == 4988, "");
struct s_1413de200_0 {
    uint8_t _pad_0x0[443];
    uint8_t f0x1bb_8;
    uint32_t f0x1bc_32;
    union { uint32_t f0x1c0_32; float f0x1c0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413de200_0) == 452, "");
struct s_1413de5a0_0 {
    uint8_t _pad_0x0[452];
    union { uint32_t f0x1c4_32; float f0x1c4_f32; };
    union { uint32_t f0x1c8_32; float f0x1c8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413de5a0_0) == 460, "");
#define s_1413ddc10_34 class_1463c6ea0
#define s_1413ddff0_0 class_1463c6ea0
#define s_1413de260_0 class_1463c6ea0
#define s_1413de3f0_0 class_1463c6ea0
#define s_1413ddc10_0 class_1463d67a0
#define s_1413dd7e0_0 class_1463d6cc0
#define s_1413de230_0 class_1463d6cc0
#define s_1413dba80_41 class_14653e240
#define s_1413dd9b0_33 class_14653e240

struct class_1463d6590;
struct class_1463d6cc0;
struct s_14004d4a0_0;
struct s_14004d4a0_0;
struct s_14004d4a0_0;
struct s_1400016d0_33;
struct s_1401d04d0_50;
struct s_14001b8c0_0;
struct s_14026bba0_0;
struct s_140003340_34;
struct s_140003340_34;
struct s_1413ddc10_1;
struct s_1400016d0_33;
struct s_1400f5540_0;
#define s_1413ddff0_0 class_1463c6ea0
struct class_1463c6ea0;
struct s_1413de200_0;
#define s_1413de260_0 class_1463c6ea0
struct class_1463c6ea0;
#define s_1413de3f0_0 class_1463c6ea0
struct class_1463c6ea0;
struct s_1413de5a0_0;
struct s_1400f5540_0;

int32_t sub_1413dd540(uint32_t a1, struct s_14027f120_0 *a2);
int32_t sub_1413dd5a0(uint8_t a1, uint8_t a2, struct s_140066b50_0 *a3, uint8_t a4, uint64_t a5);
void sub_1413dd630(void *a1, void *a2, uint32_t a3, struct s_1413dd630_3 *a4, uint32_t a5, uint32_t a6);
float sub_1413dd7e0(struct class_1463d6cc0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7);
void sub_1413dd9b0(uint64_t a1, struct s_1413dd9b0_1 *a2, struct s_1413dd9b0_2 *a3, struct s_1413dd9b0_3 *a4, uint64_t a5, uint64_t a6);
void *sub_1413ddfb0(uint32_t a1);
int32_t sub_1413ddff0(struct s_1413ddff0_0 *a1, void *a2);
int8_t sub_1413de200(struct s_1413de200_0 *a1);
uint64_t sub_1413de220(void *a1);
void sub_1413de230(struct class_1463d6cc0 *a1, uint8_t a2, uint8_t a3, struct s_14004d4a0_0 *a4);
int8_t sub_1413de260(struct s_1413de260_0 *a1, void *a2, uint128_t a3);
void sub_1413de3f0(struct s_1413de3f0_0 *a1, void *a2, void *a3);
void sub_1413de5a0(struct s_1413de5a0_0 *a1, uint8_t a2, void *a3, void *a4);
int32_t sub_1413de740(uint32_t a1, void *a2, struct s_1413de740_2 *a3, float a4);

#ifdef __cplusplus
}
#endif
