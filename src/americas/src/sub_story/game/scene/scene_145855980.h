#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145855980_1 s_141b3d580_0
#define s_145855980_32 s_14000b830_32
#define s_145855980_33 s_140006c10_32
#define s_145855aa0_32 s_140001830_35
#define s_141b3d800_0 s_1400df830_33
#define s_141b3d800_1 s_141b3d580_0

struct s_145855980_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145855980_0) == 160, "");

struct s_1400df830_33;
struct s_141b3d580_0;
struct s_145855980_0;
struct s_141b3d580_0;

int32_t sub_145855980(struct s_145855980_0 *a1, struct s_145855980_1 *a2);
void sub_145855a90(struct s_141b3d800_0 *a1, struct s_141b3d800_1 *a2);
void *sub_145855aa0(void *a1);

#ifdef __cplusplus
}
#endif
