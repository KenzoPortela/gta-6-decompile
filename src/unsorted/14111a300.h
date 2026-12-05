#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14111a3d0_2 s_140768d20_32
#define s_14111a3d0_32 s_140052c00_37
#define s_14111a3d0_33 s_140052c00_37

struct s_14111a3d0_0 {
    uint8_t _pad_0x0[688];
    uint64_t f0x2b0_64;
    uint16_t f0x2b8_16;
    uint8_t _pad_0x2ba[110];
    uint64_t f0x328_64;
    uint16_t f0x330_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14111a3d0_0) == 818, "");

struct s_14004dc20_0;
struct s_14111a3d0_0;
struct s_140768d20_32;

uint64_t sub_14111a300(struct s_14111a3d0_0 *a1, uint64_t a2, uint64_t a3, struct s_14111a3d0_2 *a4, uint64_t a5, uint64_t a6);
uint64_t sub_14111a3d0(struct s_14111a3d0_0 *a1, struct s_14004dc20_0 *a2, struct s_14111a3d0_2 *a3);

#ifdef __cplusplus
}
#endif
