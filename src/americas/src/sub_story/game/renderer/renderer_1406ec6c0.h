#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b770.h"
#define s_1406ec8b0_0 s_1406ec6c0_32
#define s_1406ec7a0_0 s_140050480_35
#define s_1406ec7c0_16 s_140458130_35
#define s_1406ec7c0_32 s_140458130_35
#define s_1406ec8d0_32 s_1400b34d0_33
#define s_1406ec8d0_33 s_14031ee20_32
#define s_1406ec8d0_34 s_1400b34d0_33
#define s_1406ec8d0_35 s_140001440_32
#define s_1406ec8d0_37 s_140003340_34

#define FD_SLOTS_class_146396ed0 FD_SLOTS_class_1463948f0 \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21;
struct class_146396ed0_vtbl { FD_SLOTS_class_146396ed0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146396ed0_vtbl) == 176, "");
#define FD_FIELDS_class_146396ed0 FD_FIELDS_class_1463948f0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint8_t f0x10_8; \
            uint8_t _pad_0x11[3]; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64;  \
            uint8_t _pad_0x30[8960]; \
            uint64_t f0x2330_64; \
            uint64_t f0x2338_64; \
            uint32_t f0x2340_32; \
            uint8_t _pad_0x2344[8]; \
            uint32_t f0x234c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint8_t _pad1_0x10[12]; \
            uint64_t f0x1c_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x8[24]; \
            uint64_t f0x20_64; \
        }; \
    };
struct class_146396ed0 { union { struct class_146396ed0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146396ed0 
#ifdef __cplusplus
int32_t vf18(); struct class_146396ed0 * ctor(void *a2, uint32_t a3); struct class_146396ed0 * deleting_dtor(uint32_t a2); uint64_t vf19(); void vf16(); void vf8(struct s_1402c2360_34 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146396ed0) == 9040, "");
struct s_1406ec6c0_0 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
    uint64_t f0x1080_64;
    uint8_t _pad_0x1088[16];
    uint64_t f0x1098_64;
    uint8_t _pad_0x10a0[16];
    uint64_t f0x10b0_64;
    uint64_t f0x10b8_64;
    uint8_t _pad_0x10c0[8];
    uint64_t f0x10c8_64;
    uint64_t f0x10d0_64;
    uint8_t _pad_0x10d8[6416];
    uint8_t f0x29e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ec6c0_0) == 10729, "");
struct s_1406ec6c0_32 {
    uint8_t _pad_0x0[328];
    union { uint32_t f0x148_32; float f0x148_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ec6c0_32) == 332, "");
struct s_1406ec7c0_0 {
    uint8_t _pad_0x0[1488];
    uint32_t f0x5d0_32;
    uint8_t _pad_0x5d4[4];
    uint32_t f0x5d8_32;
    uint8_t _pad_0x5dc[4];
    uint32_t f0x5e0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ec7c0_0) == 1508, "");
struct s_1406ec800_0 {
    uint8_t _pad_0x0[5808];
    uint8_t f0x16b0_8;
    uint8_t f0x16b1_8;
    uint8_t _pad_0x16b2[1];
    uint8_t f0x16b3_8;
    uint64_t f0x16b4_64;
    uint8_t _pad_0x16bc[77];
    uint8_t f0x1709_8;
    uint8_t _pad_0x170a[3];
    uint8_t f0x170d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ec800_0) == 5902, "");
struct s_1406ec850_0 {
    uint8_t _pad_0x0[996];
    union { uint32_t f0x3e4_32; float f0x3e4_f32; };
    union { uint32_t f0x3e8_32; float f0x3e8_f32; };
    uint8_t _pad_0x3ec[1828];
    uint32_t f0xb10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ec850_0) == 2836, "");
struct s_1406ec8d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[184];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[45];
    uint8_t f0x101_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ec8d0_0) == 258, "");
struct s_1406ec8d0_36 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406ec8d0_36) == 4288, "");

struct class_146396ed0;
struct s_1406ec6c0_0;
struct s_140050480_35;
struct s_1406ec7c0_0;
struct s_1406ec800_0;
struct s_1406ec850_0;
struct s_1406ec6c0_32;
struct s_1406ec8d0_0;

extern uint64_t g_1478afb68;
extern uint32_t g_1499aaa3c;
extern uint8_t g_1499f76d0;

void sub_1406ec6c0(struct s_1406ec6c0_0 *a1);
float sub_1406ec790(float a1);
void sub_1406ec7a0(struct s_1406ec7a0_0 *a1);
void sub_1406ec7b0(void *a1);
void sub_1406ec7c0(struct s_1406ec7c0_0 *a1);
void sub_1406ec800(struct s_1406ec800_0 *a1);
void sub_1406ec850(struct s_1406ec850_0 *a1);
void sub_1406ec8b0(struct s_1406ec8b0_0 *a1, float a2);
void sub_1406ec8d0(struct s_1406ec8d0_0 *a1);
void sub_1406ec9b0(void *a1);

#ifdef __cplusplus
}
#endif
