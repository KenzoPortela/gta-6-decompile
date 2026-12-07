#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bdda10_0 s_1400f18a0_0
#define s_140bde420_0 s_1400f18a0_0
#define s_140bdda10_32 s_1403c84d0_38
#define s_140bdda10_33 s_1401a5f20_33
#define s_140bdddc0_2 s_14007c4d0_32
#define s_140bdddc0_3 s_14007c4d0_32
#define s_140bdddc0_32 s_1402c2360_34
#define s_140bdddc0_33 s_14022a9b0_35
#define s_140bde420_16 s_1402c2360_34
#define s_140bde420_32 s_1402c2360_34
#define s_14012c540_0 s_14007c4d0_32

struct s_140bddd80_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[304];
    uint16_t f0x148_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bddd80_32) == 330, "");
#define s_140bdda10_1 class_1462e6510
#define s_140bdddc0_1 class_1462e6510

struct s_14007c4d0_32;
struct s_1400f18a0_0;
#define s_140bdda10_1 class_1462e6510
struct class_1462e6510;
#define s_140bdddc0_1 class_1462e6510
struct class_1462e6510;
struct s_14007c4d0_32;
struct s_14007c4d0_32;
struct s_1400f18a0_0;

uint64_t sub_140bdda10(struct s_140bdda10_0 *a1, struct s_140bdda10_1 *a2, struct s_140bdddc0_3 *a3, uint32_t a4, uint8_t a5);
void sub_140bddd80(struct s_14012c540_0 *a1, uint32_t a2, uint8_t a3);
void sub_140bdddc0(void *a1, struct s_140bdddc0_1 *a2, struct s_140bdddc0_2 *a3, struct s_140bdddc0_3 *a4, uint8_t a5);
void sub_140bde420(struct s_140bde420_0 *a1);

#ifdef __cplusplus
}
#endif
