#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408e96f0_32 s_1400016d0_33
#define s_1408e97e0_1 s_1400016d0_33
#define s_1408e98d0_1 s_1400016d0_33
#define s_1408e97a0_32 s_1401506a0_32
#define s_1408e9850_0 s_140001550_33
#define s_1408e9850_32 s_140002320_36
#define s_1408e98d0_33 s_140019720_34
#define s_1408e98d0_34 s_14055d480_35
#define s_1408e98d0_35 s_14003d350_38

struct s_1408e97a0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[98];
    uint16_t f0x9a_16;
    uint8_t _pad_0x9c[101];
    uint8_t f0x101_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e97a0_0) == 258, "");
#define s_1408e98d0_32 class_1462e6510
#define s_1408e97e0_0 class_1463e5de0

struct s_1408e97a0_0;
#define s_1408e97e0_0 class_1463e5de0
struct class_1463e5de0;
struct s_1400016d0_33;
struct s_140001550_33;

int8_t sub_1408e96e0(void);
void sub_1408e96f0(void);
int8_t sub_1408e97a0(struct s_1408e97a0_0 *a1);
int16_t sub_1408e97e0(struct s_1408e97e0_0 *a1, struct s_1408e97e0_1 *a2);
uint64_t sub_1408e9830(uint32_t a1);
void sub_1408e9850(struct s_1408e9850_0 *a1, int32_t a2);
void sub_1408e98d0(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
