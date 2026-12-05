#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140af4f70_32 s_1400016d0_33
#define s_140af4f70_33 s_140002320_36
#define s_140af4f70_34 s_1400019e0_34
#define s_140af4f70_35 s_14002dec0_2
#define s_140af50f0_32 s_140001440_34
#define s_140af51b0_32 s_140001440_34
#define s_140af5260_32 s_140001440_34
#define s_140af5260_33 s_140095400_0

struct s_140af5260_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint8_t _pad_0x52[6];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
    uint8_t _pad_0x62[6];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af5260_0) == 112, "");
#define s_140af4f70_0 class_1465b4690
#define s_140af50f0_0 class_1465b4690
#define s_140af51b0_0 class_1465b4690

#define s_140af4f70_0 class_1465b4690
struct class_1465b4690;
#define s_140af50f0_0 class_1465b4690
struct class_1465b4690;
#define s_140af51b0_0 class_1465b4690
struct class_1465b4690;
struct s_140af5260_0;

extern uint64_t g_14875e900;
extern uint64_t g_149999bc8;
extern uint64_t g_1499ff440;

void sub_140af4f40(void *a1);
void sub_140af4f70(struct s_140af4f70_0 *a1, void *a2, uint16_t a3, uint64_t a4);
void sub_140af50f0(struct s_140af50f0_0 *a1);
void sub_140af51b0(struct s_140af51b0_0 *a1);
void sub_140af5260(struct s_140af5260_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
