#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140092f40_32 s_140005d90_0
#define s_140092e40_0 s_140092db0_0
#define s_144370000_2 s_140092db0_0
#define s_144da64b0_0 s_1400525e0_35

struct s_140092f40_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140092f40_0) == 16, "");
struct s_140093020_32 {
    uint8_t _pad_0x0[72];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140093020_32) == 74, "");

struct s_140092db0_0;
struct s_140092f40_0;
struct s_140092db0_0;
struct s_1400525e0_35;

extern const uint8_t g_146766c48[];

uint64_t sub_140092e40(struct s_140092e40_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_140092ec0(void *a1, uint32_t a2, uint32_t a3);
void sub_140092f40(struct s_140092f40_0 *a1, uint32_t a2, void *a3);
void sub_140092fd0(struct s_144da64b0_0 *a1, void *a2);
int32_t sub_140093020(void *a1, void *a2, void *a3);
uint64_t sub_140093170(struct s_144370000_2 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
