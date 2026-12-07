#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144da8bd0_1 s_140004430_0
#define s_144da8f70_1 s_140004430_0
#define s_144da8bc0_0 s_1443c6070_36
#define s_144da8bd0_0 s_1443c6070_36
#define s_144da8f70_0 s_1443c6070_36
#define s_144da8bd0_32 s_1443c67c0_38
#define s_144da8f70_32 s_1443c67c0_38
#define s_144da90a0_0 s_1443c67c0_38
#define s_144da8f70_33 s_144da8bd0_33
#define s_144da90a0_32 s_144da8bd0_33
#define s_144da8e70_32 s_14006dc20_33
#define s_144da8e70_33 s_140007b80_0
#define s_144da90a0_33 s_140014c60_34
#define s_140006b10_0 s_140004430_0

struct s_144da8bd0_33 {
    uint8_t f0x0_8;
    uint8_t f0x1_8;
    uint8_t _pad_0x2[6];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[32];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144da8bd0_33) == 104, "");

struct s_140004430_0;
struct s_1443c6070_36;
struct s_1443c6070_36;
struct s_140004430_0;
struct s_1443c6070_36;
struct s_140004430_0;
struct s_1443c67c0_38;

void sub_144da8bc0(struct s_144da8bc0_0 *a1, struct s_144da8bd0_1 *a2, void *a3);
void sub_144da8bd0(struct s_144da8bd0_0 *a1, struct s_144da8bd0_1 *a2, void *a3);
void *sub_144da8e10(void *a1);
void sub_144da8e20(struct s_140006b10_0 *a1, uint16_t a2, uint64_t a3);
void sub_144da8e30(void *a1, uint16_t a2, uint32_t a3, uint64_t a4);
void sub_144da8e40(void *a1, uint16_t a2, uint32_t a3, uint64_t a4);
void sub_144da8e70(void *a1, uint16_t a2, uint64_t a3, uint32_t a4, uint64_t a5);
void sub_144da8f70(struct s_144da8f70_0 *a1, struct s_144da8f70_1 *a2, void *a3);
void *sub_144da90a0(struct s_144da90a0_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
