#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141045dc0_32 s_14007b980_0
#define s_141045dc0_33 s_14003eee0_32
#define s_141045ef0_32 s_140004550_1
#define s_140842570_0 s_14007b980_0

struct s_141045dc0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[152];
    uint32_t f0xd0_32;
    uint8_t f0xd4_8;
    uint8_t _pad_0xd5[2];
    uint8_t f0xd7_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045dc0_0) == 216, "");
struct s_141045ef0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[197];
    uint8_t f0xd5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141045ef0_0) == 214, "");

struct s_14007b980_0;
struct s_141045dc0_0;
struct s_141045ef0_0;

int32_t sub_141045dc0(struct s_141045dc0_0 *a1);
void sub_141045ee0(uint32_t a1);
void sub_141045ef0(struct s_141045ef0_0 *a1, struct s_140842570_0 *a2);

#ifdef __cplusplus
}
#endif
