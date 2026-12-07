#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14488e820_0 s_14488e520_0
#define s_14488e520_32 s_140034eb0_35
#define s_14488e820_33 s_14488e520_33
#define s_14488e520_34 s_14015e250_0
#define s_14488e820_34 s_14488e520_34
#define s_14488e520_35 s_140001440_32
#define s_14488e820_35 s_14488e520_35
#define s_14488e820_32 s_140034eb0_35

struct s_14488e520_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[184];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[36];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[188];
    union { uint32_t f0x1f4_32; float f0x1f4_f32; };
    uint8_t _pad_0x1f8[8];
    uint32_t f0x200_32;
    uint32_t f0x204_32;
    uint32_t f0x208_32;
    uint32_t f0x20c_32;
    uint8_t _pad_0x210[4];
    uint32_t f0x214_32;
    uint8_t _pad_0x218[8];
    uint8_t f0x220_8;
    uint8_t _pad_0x221[3];
    union { uint32_t f0x224_32; float f0x224_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488e520_0) == 552, "");
struct s_14488e520_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[76];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14488e520_33) == 96, "");

struct s_14488e520_0;
struct s_14488e520_0;

int32_t sub_14488e4c0(struct s_14488e520_0 *a1, void *a2, void *a3);
int32_t sub_14488e520(struct s_14488e520_0 *a1, void *a2, void *a3);
int32_t sub_14488e820(struct s_14488e820_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
