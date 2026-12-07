#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14513a510_1 s_140071990_1
#define s_14513a580_0 s_140784570_0
#define s_14513a580_2 s_14513a580_1

struct s_14513a580_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14513a580_1) == 48, "");

struct s_140071990_1;
struct s_140784570_0;
struct s_14513a580_1;
struct s_14513a580_1;

uint64_t sub_14513a510(struct s_14513a580_0 *a1, struct s_14513a510_1 *a2, struct s_14513a510_1 *a3);
void sub_14513a580(struct s_14513a580_0 *a1, struct s_14513a580_1 *a2, struct s_14513a580_2 *a3);

#ifdef __cplusplus
}
#endif
