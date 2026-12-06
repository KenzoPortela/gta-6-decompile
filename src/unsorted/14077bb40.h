#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14077bb40_16 s_14002fc40_0
#define s_14077bc60_0 s_14002fc40_0
#define s_14077bd00_0 s_14002fc40_0
#define s_14077be90_0 s_14002fc40_0
#define s_14077bf60_0 s_14002fc40_0
#define s_14077c0d0_0 s_14002fc40_0
#define s_14077bb40_1 s_140305b30_32
#define s_14077bc60_32 s_1400027a0_34
#define s_14077bf60_32 s_1401e84d0_32
#define s_14077bf60_33 s_140040610_33
#define s_14077c0d0_33 s_140006000_32
#define s_140305b30_32 s_140001440_32

struct s_14077bb40_2 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077bb40_2) == 96, "");
struct s_14077bc00_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[2];
    uint8_t f0x33_8;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077bc00_0) == 64, "");
struct s_14077c0d0_32 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077c0d0_32) == 184, "");

struct s_140001440_32;
struct s_14002fc40_0;
struct s_14077bb40_2;
struct s_14077bc00_0;
struct s_14002fc40_0;
struct s_14002fc40_0;
struct s_14002fc40_0;
struct s_14002fc40_0;
struct s_14002fc40_0;

struct s_14077bb40_16 *sub_14077bb40(void *a1, struct s_14077bb40_1 *a2, struct s_14077bb40_2 *a3);
void sub_14077bbf0(void *a1, uint32_t a2);
void sub_14077bc00(struct s_14077bc00_0 *a1, uint64_t a2);
int32_t sub_14077bc60(struct s_14077bc60_0 *a1, uint32_t a2);
int32_t sub_14077bd00(struct s_14077bd00_0 *a1);
void sub_14077be90(struct s_14077be90_0 *a1);
void sub_14077bf60(struct s_14077bf60_0 *a1);
void sub_14077c0d0(struct s_14077c0d0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
