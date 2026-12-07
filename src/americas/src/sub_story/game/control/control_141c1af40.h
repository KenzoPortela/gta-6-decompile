#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c1af60_32 s_1402bc1e0_32
#define s_141c1af60_36 s_1402bc1e0_32
#define s_141c1af60_34 s_1402bd670_32
#define s_141c1af60_39 s_14041fc70_0
#define s_141c1af60_40 s_14041fc70_0
#define s_141c1af60_33 s_140596330_39
#define s_141c1af60_38 s_141496eb0_0
#define s_145490090_0 s_14041fc70_0

struct s_141c1af40_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c1af40_2) == 24, "");
struct s_141c1af60_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[40];
            uint64_t f0x28_64;
            uint8_t _pad_0x30[32];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[8];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[12];
            uint64_t f0x70_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint64_t f0x60_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c1af60_0) == 120, "");
#define s_141c1af60_35 class_14663e220
#define s_141c1af60_37 class_146730050

struct s_140d3fc30_0;
struct s_141c1af40_2;
struct s_141c1af60_0;
struct s_14041fc70_0;

uint64_t sub_141c1af40(uint64_t a1, uint64_t a2, struct s_141c1af40_2 *a3, struct s_145490090_0 *a4, uint32_t a5, uint64_t a6);
uint64_t sub_141c1af60(struct s_141c1af60_0 *a1, struct s_145490090_0 *a2, uint32_t a3, struct s_140d3fc30_0 *a4);

#ifdef __cplusplus
}
#endif
