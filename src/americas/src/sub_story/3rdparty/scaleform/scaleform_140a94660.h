#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a94880_33 s_1402af490_35
#define s_140a94eb0_33 s_1402af490_35
#define s_140a94880_32 s_14076f010_32
#define s_140a94880_34 s_140005a50_0
#define s_140a94880_35 s_14000b0e0_35
#define s_140a94880_36 s_14000b0e0_35
#define s_140a94880_37 s_1400044d0_16
#define s_140a94880_38 s_14000b0e0_35
#define s_140a94eb0_1 s_14004cb50_0
#define s_140a94eb0_32 s_14076f010_32
#define s_140a94eb0_34 s_140005a50_0
#define s_140a94eb0_35 s_14000b0e0_35
#define s_140a94eb0_36 s_14000b0e0_35
#define s_140a94eb0_37 s_1400044d0_16
#define s_140a94eb0_38 s_14000b0e0_35

struct s_140a94880_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[3032];
    uint32_t f0xbe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a94880_1) == 3044, "");

struct s_140a94880_1;
struct s_14004cb50_0;

int32_t sub_140a94660(uint32_t a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
int8_t sub_140a94880(uint32_t a1, struct s_140a94880_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);
int8_t sub_140a94eb0(uint32_t a1, struct s_140a94eb0_1 *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9);

#ifdef __cplusplus
}
#endif
