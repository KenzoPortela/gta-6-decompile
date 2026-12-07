#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1407ba9b0.h"
#define s_1400bb5d0_33 s_1400bb5d0_32
#define s_1400bb790_32 s_1400bb5d0_32
#define s_1400bb790_33 s_1400bb5d0_32
#define s_1400bba30_32 s_1400bb5d0_32
#define s_1400bba30_33 s_1400bb5d0_32
#define s_1400bbbe0_0 s_1400032a0_0
#define s_1400bbc10_32 s_1400bb5d0_32
#define s_1400bbc10_33 s_1400bb5d0_32
#define s_1400bbe10_32 s_1400bb5d0_32
#define s_1400bbe10_33 s_1400bb5d0_32

#define FD_SLOTS_class_14668af90 FD_SLOTS_class_14668a5a0
struct class_14668af90_vtbl { FD_SLOTS_class_14668af90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668af90_vtbl) == 120, "");
#define FD_FIELDS_class_14668af90 FD_FIELDS_class_14668a5a0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x18_32; \
            uint8_t _pad_0x1c[1]; \
            uint8_t f0x1d_8; \
            uint8_t _pad_0x1e[2]; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[8]; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            uint32_t f0x44_32; \
            uint8_t _pad_0x48[4]; \
            union { uint32_t f0x4c_32; float f0x4c_f32; }; \
            uint8_t f0x50_8; \
            uint8_t _pad_0x51[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x18_64; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_14668af90 { union { struct class_14668af90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668af90 
#ifdef __cplusplus
__regs_t vf7(); float vf1(uint32_t a2); int32_t vf13(); int8_t vf10(struct s_140003340_34 *a2); int8_t vf11(); int8_t vf3(uint64_t a2); int8_t vf6(); struct class_14668af90 * ctor(struct s_1403e3a00_34 *a2, void *a3); struct class_14668af90 * deleting_dtor(uint32_t a2); void * vf4(void *a2); void dtor(); void vf0(); void vf9(struct s_140003340_34 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668af90) == 88, "");
struct s_1400bb540_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[96];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[24];
    uint8_t f0x90_8;
    uint8_t f0x91_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bb540_0) == 146, "");
struct s_1400bb5d0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[208];
    uint8_t f0xe0_8;
    uint8_t f0xe1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bb5d0_0) == 226, "");
struct s_1400bb5d0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[614];
    uint8_t f0x26e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bb5d0_32) == 623, "");
struct s_1400bb790_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[304];
    uint32_t f0x140_32;
    uint32_t f0x144_32;
    uint8_t _pad_0x148[56];
    uint8_t f0x180_8;
    uint8_t f0x181_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bb790_0) == 386, "");
struct s_1400bb970_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bb970_0) == 40, "");
struct s_1400bb970_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[28];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[32];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bb970_32) == 76, "");
struct s_1400bba30_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[184];
    uint8_t f0xc8_8;
    uint8_t f0xc9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bba30_0) == 202, "");
struct s_1400bbc10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[152];
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[239];
    uint8_t f0x198_8;
    uint8_t f0x199_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bbc10_0) == 410, "");
struct s_1400bbe10_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[496];
    uint32_t f0x200_32;
    uint32_t f0x204_32;
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[52];
    uint8_t f0x240_8;
    uint8_t f0x241_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400bbe10_0) == 578, "");

struct class_14668af90;
struct s_1400bb540_0;
struct s_1400bb5d0_0;
struct s_1400bb790_0;
struct s_1400bb970_0;
struct s_1400bba30_0;
struct s_1400032a0_0;
struct s_1400bbc10_0;
struct s_1400bbe10_0;
struct s_140179e90_0;

void sub_1400bb520(void *a1);
void sub_1400bb530(void *a1);
void sub_1400bb540(struct s_1400bb540_0 *a1);
void sub_1400bb570(void *a1);
void sub_1400bb5b0(void *a1);
void sub_1400bb5d0(struct s_1400bb5d0_0 *a1);
void sub_1400bb790(struct s_1400bb790_0 *a1);
void sub_1400bb970(struct s_1400bb970_0 *a1);
void sub_1400bb9e0(void *a1);
void sub_1400bba00(struct s_1400bbe10_0 *a1);
void sub_1400bba30(struct s_1400bba30_0 *a1);
void sub_1400bbbe0(struct s_1400bbbe0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
void sub_1400bbc00(struct s_140179e90_0 *a1, uint64_t a2, uint64_t a3, void *a4);
void sub_1400bbc10(struct s_1400bbc10_0 *a1);
void sub_1400bbe10(struct s_1400bbe10_0 *a1);
void sub_1400bc050(void *a1);

#ifdef __cplusplus
}
#endif
