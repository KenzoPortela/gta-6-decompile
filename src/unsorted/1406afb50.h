#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406afc00_1 s_1406afb50_1
#define s_1406afb50_32 s_140233cc0_33
#define s_1406afb50_34 s_140001550_33
#define s_1406afba0_0 s_1404b3800_0

struct s_1406afb50_0 {
    uint8_t _pad_0x0[43288];
    uint64_t f0xa918_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406afb50_0) == 43296, "");
struct s_1406afb50_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406afb50_1) == 40, "");
struct s_1406afb50_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406afb50_33) == 16, "");
struct s_1406afc00_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406afc00_0) == 50, "");

struct s_1406afb50_0;
struct s_1406afb50_1;
struct s_1404b3800_0;
struct s_1406afc00_0;
struct s_1406afb50_1;

uint64_t sub_1406afb50(struct s_1406afb50_0 *a1, struct s_1406afb50_1 *a2);
void *sub_1406afba0(struct s_1406afba0_0 *a1, struct s_1406afc00_1 *a2);
struct s_1406afc00_0 *sub_1406afc00(struct s_1406afc00_0 *a1, struct s_1406afc00_1 *a2);

#ifdef __cplusplus
}
#endif
