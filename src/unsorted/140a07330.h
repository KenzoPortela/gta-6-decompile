#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a07400_0 s_1402150f0_0
#define s_140a07330_33 s_140001440_32
#define s_140a07330_36 s_1400535c0_34
#define s_140a07400_32 s_140001440_32
#define s_140a07400_34 s_1401a8fa0_46
#define s_140a07400_37 s_1400bd570_1

struct s_140a07330_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[36];
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a07330_0) == 61, "");
struct s_140a07330_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a07330_32) == 40, "");
struct s_140a07330_34 {
    uint8_t _pad_0x0[99];
    uint8_t f0x63_8;
    uint8_t _pad_0x64[1064];
    uint8_t f0x48c_8;
    uint8_t f0x48d_8;
    uint8_t _pad_0x48e[6690];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a07330_34) == 7864, "");
struct s_140a07330_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a07330_35) == 48, "");
struct s_140a07400_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
    uint8_t _pad_0x1eb8[120];
    uint64_t f0x1f30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a07400_33) == 7992, "");
struct s_140a07400_35 {
    uint8_t _pad_0x0[936];
    union { uint32_t f0x3a8_32; float f0x3a8_f32; };
    uint8_t _pad_0x3ac[32];
    union { uint32_t f0x3cc_32; float f0x3cc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a07400_35) == 976, "");
struct s_140a07400_36 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a07400_36) == 184, "");

struct s_140a07330_0;
struct s_1402150f0_0;

int8_t sub_140a07330(struct s_140a07330_0 *a1);
void sub_140a07400(struct s_140a07400_0 *a1);

#ifdef __cplusplus
}
#endif
