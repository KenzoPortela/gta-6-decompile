#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a814c0_34 s_1400016d0_33
#define s_140a81c30_35 s_1400016d0_33
#define s_140a81fa0_32 s_1408065c0_2
#define s_140a81fa0_0 s_1408068b0_0
#define s_140a81fa0_33 s_140806ac0_32
#define s_140a813b0_0 s_140032130_34
#define s_140a813f0_32 s_140001440_34
#define s_140a81660_33 s_14073ca90_32
#define s_140a81660_35 s_140a814c0_32
#define s_140a81780_33 s_140057c80_38
#define s_140a81940_32 s_140001550_32
#define s_140a81940_33 s_140003a10_33
#define s_140a81940_34 s_14001a000_35
#define s_140a81940_35 s_140003a10_33
#define s_140a81940_36 s_1401a1f00_32
#define s_140a81940_37 s_1401a1f00_32
#define s_140a81c30_32 s_140032130_34
#define s_140a81c30_34 s_1401b6170_1
#define s_140a81c30_37 s_140003340_34
#define s_140a81c30_39 s_140019720_34

struct s_140a814c0_32 {
    uint8_t _pad_0x0[2408];
    uint32_t f0x968_32;
    uint8_t _pad_0x96c[4];
    uint64_t f0x970_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a814c0_32) == 2424, "");
struct s_140a814c0_33 {
    uint8_t _pad_0x0[4444];
    uint32_t f0x115c_32;
    uint64_t f0x1160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a814c0_33) == 4456, "");
struct s_140a81660_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[864];
    uint64_t f0x368_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a81660_32) == 880, "");
struct s_140a81660_34 {
    uint8_t _pad_0x0[2320];
    uint64_t f0x910_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a81660_34) == 2328, "");
struct s_140a81780_32 {
    uint8_t _pad_0x0[608];
    uint64_t f0x260_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a81780_32) == 616, "");
struct s_140a818e0_0 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[200];
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[4];
    uint32_t f0xfc_32;
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a818e0_0) == 260, "");
struct s_140a81c30_33 {
    uint8_t _pad_0x0[4464];
    uint64_t f0x1170_64;
    uint64_t f0x1178_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a81c30_33) == 4480, "");
struct s_140a81c30_36 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a81c30_36) == 64, "");
struct s_140a81fa0_34 {
    uint8_t _pad_0x0[91];
    uint8_t f0x5b_8;
    uint8_t _pad_0x5c[64];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[71];
    uint8_t f0xe7_8;
    uint8_t _pad_0xe8[368];
    uint32_t f0x258_32;
    uint8_t _pad_0x25c[2];
    uint8_t f0x25e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a81fa0_34) == 607, "");
#define s_140a81c30_38 class_146628a10

struct s_140032130_34;
struct s_140a818e0_0;
struct s_1408068b0_0;

extern uint32_t g_146ada8ac;
extern uint64_t g_148012978;
extern uint8_t g_148012980[];
extern uint64_t g_148012990;
extern uint16_t g_148012998;
extern uint64_t g_1480129a0;
extern uint32_t g_1480129d8;
extern uint64_t g_1498c14e8;
extern uint64_t g_1498c1580;
extern uint8_t g_14a02cfe4[];
extern uint8_t g_14a94d870[];

int8_t sub_140a811e0(void);
void sub_140a81200(void);
void sub_140a81240(void);
void sub_140a81270(void);
void sub_140a812c0(void);
void sub_140a812d0(void);
void sub_140a81330(void);
int32_t sub_140a813b0(struct s_140a813b0_0 *a1);
void sub_140a813f0(void);
void sub_140a814c0(void);
void *sub_140a815e0(void *a1);
void *sub_140a815f0(void);
void sub_140a81660(void);
uint64_t sub_140a81780(void);
uint64_t sub_140a818e0(struct s_140a818e0_0 *a1);
void sub_140a81940(void);
void sub_140a81c30(void);
void sub_140a81fa0(struct s_140a81fa0_0 *a1);

#ifdef __cplusplus
}
#endif
