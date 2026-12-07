#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aca010_32 s_1400e24b0_32
#define s_141aca010_36 s_1400e24b0_32
#define s_141aca010_0 s_14036ec40_0
#define s_141aca010_35 s_14001de10_33
#define s_141aca360_2 s_14001b020_1
#define s_141aca360_34 s_14001de10_33

struct s_141aca010_34 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aca010_34) == 15160, "");
struct s_141aca360_33 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aca360_33) == 15160, "");
#define s_141aca010_33 class_146696f80
#define s_141aca360_32 class_146696f80
#define s_141aca010_2 class_1466998a0
#define s_141aca360_3 class_1466998a0

struct class_146698410;
struct class_1466998a0;
struct s_14001b020_1;

void sub_141aca010(struct class_146698410 *a1, void *a2, struct class_1466998a0 *a3, uint32_t a4);
void sub_141aca360(uint64_t a1, uint32_t a2, struct s_141aca360_2 *a3, struct class_1466998a0 *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
