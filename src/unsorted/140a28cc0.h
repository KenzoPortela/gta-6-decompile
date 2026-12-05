#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a28cc0_0 s_140004430_0
#define s_140a28df0_1 s_140004430_0
#define s_140a28cc0_34 s_140032520_39
#define s_140a28cc0_37 s_140032520_39
#define s_140a28cc0_40 s_140032520_39
#define s_140a28df0_32 s_140032520_39
#define s_140a28df0_33 s_140032520_39
#define s_140a28cc0_33 s_1401218b0_32
#define s_140a28cc0_36 s_1401218b0_32
#define s_140a28cc0_39 s_1401218b0_32

struct s_140a28cc0_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a28cc0_32) == 48, "");
struct s_140a28cc0_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a28cc0_35) == 48, "");
struct s_140a28cc0_38 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a28cc0_38) == 48, "");
struct s_140a28df0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[36];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t f0x54_8;
    uint8_t _pad_0x55[3];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a28df0_0) == 104, "");

struct s_140004430_0;
struct s_140a28df0_0;
struct s_140004430_0;

void sub_140a28cc0(struct s_140a28cc0_0 *a1);
void sub_140a28df0(struct s_140a28df0_0 *a1, struct s_140a28df0_1 *a2);

#ifdef __cplusplus
}
#endif
