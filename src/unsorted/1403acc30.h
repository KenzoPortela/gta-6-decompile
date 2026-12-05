#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403acc30_2 s_1400016d0_33
#define s_1403ad0a0_33 s_14010fb80_33
#define s_1403ad2a0_0 s_1401329f0_3
#define s_1403ad2a0_32 s_1401329f0_32
#define s_1403acc30_32 s_1403ac9f0_35
#define s_1403accb0_32 s_140005d90_32
#define s_1403ace00_0 s_140132450_0
#define s_1403acf50_32 s_140102500_35
#define s_1403acf80_35 s_140082570_33
#define s_1403ad0a0_32 s_140001550_32
#define s_1403ad0a0_35 s_140003a10_33
#define s_1403ad0a0_36 s_140003fc0_33
#define s_1403ad0a0_37 s_140003a10_33
#define s_1408b0940_1 s_1400016d0_33

struct s_1403acf80_32 {
    uint8_t _pad_0x0[3657];
    uint8_t f0xe49_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403acf80_32) == 3658, "");
struct s_1403acf80_33 {
    uint8_t _pad_0x0[4288];
    uint64_t f0x10c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403acf80_33) == 4296, "");
struct s_1403acf80_34 {
    uint8_t _pad_0x0[1704];
    uint8_t f0x6a8_8;
    uint8_t _pad_0x6a9[3];
    uint32_t f0x6ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403acf80_34) == 1712, "");
struct s_1403acf80_36 {
    uint8_t _pad_0x0[1888];
    uint32_t f0x760_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403acf80_36) == 1892, "");
#define s_1403ace00_32 class_146628a10
#define s_1403ad0a0_34 class_146628a10

struct s_1400016d0_33;
struct s_140132450_0;
struct s_1401329f0_3;
struct s_1400016d0_33;

extern uint8_t g_1477af8a8[];
extern uint8_t g_1477af8b0[];
extern uint8_t g_14997837c[];

int32_t sub_1403acc30(void *a1, uint64_t a2, struct s_1403acc30_2 *a3, uint8_t a4);
int32_t sub_1403accb0(uint32_t a1, uint32_t a2);
struct s_1403ace00_0 *sub_1403ace00(struct s_1403ace00_0 *a1);
void sub_1403acf50(void *a1, uint32_t a2);
int8_t sub_1403acf70(uint8_t a1);
int8_t sub_1403acf80(uint32_t a1);
uint64_t sub_1403ad040(void *a1, void *a2);
uint64_t sub_1403ad0a0(struct s_1408b0940_1 *a1, uint32_t a2, int32_t a3, uint8_t a4);
void sub_1403ad2a0(struct s_1403ad2a0_0 *a1);

#ifdef __cplusplus
}
#endif
