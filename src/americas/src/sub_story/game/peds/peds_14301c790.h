#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14301c790_32 s_140001550_32
#define s_14301c790_33 s_140003a10_33
#define s_14301c790_34 s_140003a10_33
#define s_14301c790_35 s_140003a10_33
#define s_14301ccb0_32 s_141a9d980_33

struct s_14301c790_0 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14301c790_0) == 104, "");
struct s_14301ccb0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14301ccb0_0) == 64, "");

struct s_14301c790_0;
struct s_14301ccb0_0;

int8_t sub_14301c790(struct s_14301c790_0 *a1, uint32_t a2, uint32_t a3);
int32_t sub_14301ccb0(struct s_14301ccb0_0 *a1, void *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
