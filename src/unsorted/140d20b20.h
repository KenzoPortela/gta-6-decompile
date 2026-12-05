#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d20ba0_32 s_14000b5b0_33
#define s_140d20ba0_33 s_14000b5b0_33
#define s_140d20ba0_34 s_14000b5b0_33
#define s_140d20ba0_35 s_14000b5b0_33
#define s_140d20ba0_36 s_14000b5b0_33
#define s_140d20e50_32 s_140001440_34

struct s_140d20ba0_0 {
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
    uint64_t f0x100_64;
    uint8_t _pad_0x108[4];
    uint32_t f0x10c_32;
    uint64_t f0x110_64;
    uint8_t _pad_0x118[4];
    uint32_t f0x11c_32;
    uint64_t f0x120_64;
    uint8_t _pad_0x128[4];
    uint32_t f0x12c_32;
    uint64_t f0x130_64;
    uint8_t _pad_0x138[4];
    uint32_t f0x13c_32;
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d20ba0_0) == 328, "");
struct s_140d20e50_0 {
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
    uint64_t f0x100_64;
    uint8_t _pad_0x108[4];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[12];
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[12];
    uint32_t f0x12c_32;
    uint8_t _pad_0x130[12];
    uint32_t f0x13c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d20e50_0) == 320, "");
#define s_140d20b20_0 class_14648d780

#define s_140d20b20_0 class_14648d780
struct class_14648d780;
struct s_140d20ba0_0;
struct s_140d20e50_0;

void sub_140d20b20(struct s_140d20b20_0 *a1);
void sub_140d20ba0(struct s_140d20ba0_0 *a1);
int32_t sub_140d20e50(struct s_140d20e50_0 *a1);

#ifdef __cplusplus
}
#endif
