#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452bced0_0 s_140163360_0
#define s_1452bd1b0_0 s_140163360_0
#define s_1452bced0_32 s_1404b3d50_32
#define s_1452bd1b0_32 s_1404b3d50_32
#define s_1452bd1b0_33 s_1404b3d50_33
#define s_1452bd040_0 s_141745900_32

struct s_1452bd040_32 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452bd040_32) == 92, "");

struct s_140163360_0;
struct s_141745900_32;
struct s_140163360_0;

void sub_1452bced0(struct s_1452bced0_0 *a1);
void sub_1452bd040(struct s_1452bd040_0 *a1);
void sub_1452bd1b0(struct s_1452bd1b0_0 *a1);

#ifdef __cplusplus
}
#endif
