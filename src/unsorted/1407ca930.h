#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407ca990_32 s_14031c590_0
#define s_1407ca990_34 s_140007210_32
#define s_1407ca990_36 s_1407ca990_33
#define s_1407cab70_32 s_140003a10_33
#define s_1407cab70_34 s_1402618a0_32

struct s_1407ca990_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ca990_0) == 16, "");
struct s_1407ca990_33 {
    uint8_t _pad_0x0[100];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[112];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ca990_33) == 232, "");
struct s_1407ca990_35 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407ca990_35) == 72, "");
struct s_1407cab70_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cab70_33) == 72, "");

struct s_1407ca990_0;

int8_t sub_1407ca930(void *a1, struct s_1407ca990_0 *a2);
int32_t sub_1407ca990(struct s_1407ca990_0 *a1, void *a2);
int32_t sub_1407cab70(void *a1);

#ifdef __cplusplus
}
#endif
