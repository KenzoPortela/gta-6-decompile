#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ecae50_32 s_14014fb70_32
#define s_144ecaf10_0 s_14005d3e0_38
#define s_144ecaf10_32 s_140031a00_38
#define s_144ecafc0_1 s_144ecaf10_32
#define s_14501c2d0_0 s_14014fd80_0
#define s_14501c6b0_0 s_14014fd80_0

struct s_144ecac90_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[38452];
            uint32_t f0x9644_32;
            uint8_t _pad_0x9648[4];
            uint32_t f0x964c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ecac90_0) == 38480, "");
struct s_144ecae30_0 {
    uint8_t _pad_0x0[38472];
    uint32_t f0x9648_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ecae30_0) == 38476, "");
struct s_144ecae50_33 {
    uint8_t _pad_0x0[38464];
    uint32_t f0x9640_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ecae50_33) == 38468, "");
#define s_144ecac90_32 class_146628a10

struct s_144ecac90_0;
struct s_144ecae30_0;
struct s_14005d3e0_38;
struct s_140031a00_38;
struct s_14014fd80_0;
struct s_14014fd80_0;

void sub_144ecac80(void *a1);
void sub_144ecac90(struct s_144ecac90_0 *a1);
int8_t sub_144ecae30(struct s_144ecae30_0 *a1, uint32_t a2);
void sub_144ecae50(void *a1, int32_t a2, int32_t a3);
void sub_144ecaf10(struct s_144ecaf10_0 *a1, void *a2, void *a3, struct s_14501c2d0_0 *a4, uint32_t a5);
int8_t sub_144ecafc0(struct s_14501c6b0_0 *a1, struct s_144ecafc0_1 *a2, int16_t a3, uint32_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
