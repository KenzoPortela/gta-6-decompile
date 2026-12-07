#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440ab850_0 s_1400525e0_35
#define s_1440ab730_0 s_1402a6b50_0
#define s_1440aa910_0 s_1440aa8b0_0
#define s_1440ab700_0 s_1440aa8b0_0
#define s_1440aa8b0_1 s_1440aa8b0_0
#define s_1440aa910_1 s_1440aa8b0_1
#define s_1440ab5f0_0 s_14037f560_34
#define s_1440ab5f0_1 s_14037f560_34
#define s_1440ab790_0 s_14037f560_34
#define s_1440ab8f0_16 s_140014c20_0
#define s_1440ab910_16 s_140003a10_33
#define s_1440ab930_16 s_140014c20_0
#define s_1440ab960_16 s_140001830_35
#define s_1440ab960_32 s_140001830_35
#define s_1440ab9a0_0 s_14037f560_34
#define s_144d9e2f0_0 s_1400525e0_35
#define s_144dec6e0_0 s_1400525e0_35

struct s_1440aa8b0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t _pad1_0xc[4];
            union { uint64_t f0x10_64; double f0x10_f64; };
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440aa8b0_0) == 32, "");

struct s_1440aa8b0_0;
struct s_1440aa8b0_0;
struct s_1440aa8b0_0;
struct s_1440aa8b0_0;
struct s_14037f560_34;
struct s_14037f560_34;
struct s_1440aa8b0_0;
struct s_1402a6b50_0;
struct s_14037f560_34;
struct s_1400525e0_35;
struct s_140014c20_0;
struct s_140003a10_33;
struct s_140014c20_0;
struct s_14037f560_34;
struct s_1400525e0_35;
struct s_1400525e0_35;

int8_t sub_1440aa8b0(struct s_1440aa8b0_0 *a1, struct s_1440aa8b0_1 *a2);
uint64_t sub_1440aa910(struct s_1440aa910_0 *a1, struct s_1440aa910_1 *a2);
int8_t sub_1440ab5f0(struct s_1440ab5f0_0 *a1, struct s_1440ab5f0_1 *a2);
int8_t sub_1440ab6e0(struct s_1440aa8b0_0 *a1, struct s_1440aa8b0_1 *a2);
int8_t sub_1440ab6f0(uint64_t a1, uint64_t a2);
uint64_t sub_1440ab700(struct s_1440ab700_0 *a1, struct s_1440aa8b0_1 *a2);
struct s_1440ab730_0 *sub_1440ab730(struct s_1440ab730_0 *a1, uint32_t a2, uint8_t a3);
uint64_t sub_1440ab780(struct s_144dec6e0_0 *a1, uint32_t a2);
void sub_1440ab790(struct s_1440ab790_0 *a1, fn_t a2, void *a3);
void *sub_1440ab850(struct s_1440ab850_0 *a1, uint32_t a2, uint8_t a3);
struct s_1440ab8f0_16 *sub_1440ab8f0(struct s_1440ab850_0 *a1, uint32_t a2, uint32_t a3);
struct s_1440ab910_16 *sub_1440ab910(struct s_1440ab850_0 *a1, uint32_t a2, uint8_t a3);
struct s_1440ab930_16 *sub_1440ab930(struct s_1440ab850_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_1440ab950(struct s_1440ab850_0 *a1, uint32_t a2);
void sub_1440ab960(struct s_1440ab850_0 *a1, uint32_t a2, void *a3);
void *sub_1440ab980(struct s_1440ab850_0 *a1, uint32_t a2, void *a3);
int8_t sub_1440ab9a0(struct s_1440ab9a0_0 *a1, struct s_144d9e2f0_0 *a2);

#ifdef __cplusplus
}
#endif
