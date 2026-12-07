#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14488e2f0_34 s_140034eb0_35
#define s_14488e2f0_36 s_14024a040_34

struct s_14488e2f0_0 {
    uint8_t _pad_0x0[132];
    uint32_t f0x84_32;
    uint8_t _pad_0x88[128];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[224];
    union { uint32_t f0x1f0_32; float f0x1f0_f32; };
    uint32_t f0x1f4_32;
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
    uint8_t _pad_0x200[8];
    uint32_t f0x208_32;
    uint32_t f0x20c_32;
    uint32_t f0x210_32;
    uint32_t f0x214_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488e2f0_0) == 536, "");
struct s_14488e2f0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[5416];
    uint32_t f0x1548_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488e2f0_32) == 5452, "");
struct s_14488e2f0_33 {
    uint8_t _pad_0x0[104];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[5343];
    uint32_t f0x1548_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488e2f0_33) == 5452, "");
struct s_14488e2f0_35 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488e2f0_35) == 32, "");
#define s_14488e2f0_1 class_146707380

struct class_14670b970;
struct s_14488e2f0_0;

__regs_t sub_14488e2f0(struct s_14488e2f0_0 *a1, struct class_14670b970 *a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
