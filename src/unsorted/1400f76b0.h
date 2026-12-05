#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400f76b0_0 s_140003c10_0
#define s_1400f79b0_0 s_140003c10_0
#define s_1400f7a40_0 s_140018d40_0
#define s_1400f7aa0_0 s_140018d40_0
#define s_1400f7b00_0 s_140018d40_0
#define s_1400f7aa0_32 s_140018d40_32
#define s_1400f7b00_32 s_140018d40_32
#define s_1400f7940_0 s_140080e00_33
#define s_1400f79b0_32 s_140052c00_37
#define s_1400f7b60_0 s_140080e00_33

struct s_1400f7770_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f7770_0) == 64, "");
struct s_1400f7770_32 {
    uint8_t _pad_0x0[3];
    uint8_t f0x3_8;
    uint8_t _pad_0x4[52];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f7770_32) == 64, "");
struct s_1400f7770_33 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f7770_33) == 64, "");

struct s_140003c10_0;
struct s_1400f7770_0;
struct s_140080e00_33;
struct s_140003c10_0;
struct s_140018d40_0;
struct s_140018d40_0;
struct s_140018d40_0;
struct s_140080e00_33;
struct s_142276b50_1;
struct s_142276e80_1;

extern const uint8_t g_14674c694[];
extern uint64_t g_147455748;

void sub_1400f76b0(struct s_1400f76b0_0 *a1, uint8_t a2, uint8_t a3);
int8_t sub_1400f7730(void *a1, uint16_t a2);
void sub_1400f7770(struct s_1400f7770_0 *a1);
void sub_1400f7940(struct s_1400f7940_0 *a1, struct s_142276b50_1 *a2);
__regs_t sub_1400f79b0(struct s_1400f79b0_0 *a1);
void sub_1400f7a40(struct s_1400f7a40_0 *a1, uint32_t a2, uint32_t a3);
void sub_1400f7aa0(struct s_1400f7aa0_0 *a1, uint32_t a2, uint32_t a3);
void sub_1400f7b00(struct s_1400f7b00_0 *a1, uint32_t a2, uint32_t a3);
void sub_1400f7b60(struct s_1400f7b60_0 *a1, struct s_142276e80_1 *a2);

#ifdef __cplusplus
}
#endif
