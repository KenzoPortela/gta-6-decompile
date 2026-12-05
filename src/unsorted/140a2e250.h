#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a2e270_0 s_140004550_0
#define s_140a2e470_0 s_14005d3e0_0
#define s_140a2e530_1 s_14001b020_1
#define s_140a2e5a0_0 s_14001b020_1
#define s_140a2e5c0_1 s_14001b020_1
#define s_140a2e650_0 s_14005d3e0_0
#define s_140a2e650_1 s_140025f40_2
#define s_140a2e700_0 s_14003aff0_32
#define s_140a2e720_0 s_14005d3e0_0
#define s_140a2e720_1 s_140025f40_2
#define s_140a2e7d0_0 s_14003aff0_32
#define s_140a2e7f0_0 s_14005d3e0_0
#define s_140a2e7f0_1 s_14001b8c0_0
#define s_140a2e8e0_0 s_14001b8c0_0
#define s_140a2e8e0_1 s_14001b8c0_0
#define s_140a2e8e0_2 s_14001b8c0_0
#define s_140a2ea20_0 s_14005d3e0_0
#define s_140a2ea20_1 s_14001b8c0_0

struct s_140a2e3c0_0 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a2e3c0_0) == 12, "");

struct s_140004550_0;
struct s_140a2e3c0_0;
struct s_14005d3e0_0;
struct s_14001b020_1;
struct s_14001b020_1;
struct s_14001b020_1;
struct s_14005d3e0_0;
struct s_140025f40_2;
struct s_14003aff0_32;
struct s_14005d3e0_0;
struct s_140025f40_2;
struct s_14003aff0_32;
struct s_14005d3e0_0;
struct s_14001b8c0_0;
struct s_14001b8c0_0;
struct s_14001b8c0_0;
struct s_14001b8c0_0;
struct s_14005d3e0_0;
struct s_14001b8c0_0;

extern const v256_t g_146163ee0;
extern const v256_t g_146163f00;
extern uint64_t g_147b98d44;
extern uint32_t g_147b98d4c;

void sub_140a2e250(void *a1, void *a2, int32_t a3, uint32_t a4);
void sub_140a2e270(struct s_140a2e270_0 *a1, void *a2, uint64_t a3, uint32_t a4);
float sub_140a2e3c0(struct s_140a2e3c0_0 *a1);
uint128_t sub_140a2e470(struct s_140a2e470_0 *a1, void *a2, uint32_t a3);
float sub_140a2e530(struct s_140a2e8e0_0 *a1, struct s_140a2e530_1 *a2);
void sub_140a2e5a0(struct s_140a2e5a0_0 *a1);
float sub_140a2e5c0(struct s_140a2ea20_0 *a1, struct s_140a2e5c0_1 *a2);
uint128_t sub_140a2e650(struct s_140a2e650_0 *a1, struct s_140a2e650_1 *a2, float a3);
uint128_t sub_140a2e700(struct s_140a2e700_0 *a1);
uint128_t sub_140a2e720(struct s_140a2e720_0 *a1, struct s_140a2e720_1 *a2, float a3);
uint128_t sub_140a2e7d0(struct s_140a2e7d0_0 *a1);
uint128_t sub_140a2e7f0(struct s_140a2e7f0_0 *a1, struct s_140a2e7f0_1 *a2, void *a3, float a4);
float sub_140a2e8e0(struct s_140a2e8e0_0 *a1, struct s_140a2e8e0_1 *a2, struct s_140a2e8e0_2 *a3);
float sub_140a2ea20(struct s_140a2ea20_0 *a1, struct s_140a2ea20_1 *a2);

#ifdef __cplusplus
}
#endif
