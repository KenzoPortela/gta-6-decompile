#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440798d0_34 s_14128c720_33
#define s_144079760_32 s_144079760_0
#define s_1440798d0_0 s_144079760_0
#define s_144079c40_0 s_144079760_0
#define s_1440798d0_32 s_1400554e0_0
#define s_1440798d0_33 s_1400554e0_0
#define s_144079c40_32 s_1400554e0_0

struct s_144079760_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            uint32_t f0x4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[5];
            uint8_t f0x5_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144079760_0) == 8, "");

struct s_144079760_0;
struct s_144079760_0;
struct s_144079760_0;

int8_t sub_144079760(struct s_144079760_0 *a1, void *a2, uint32_t a3, uint32_t a4);
int32_t sub_1440798d0(struct s_1440798d0_0 *a1);
int8_t sub_144079c40(struct s_144079c40_0 *a1);

#ifdef __cplusplus
}
#endif
