#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406b6710_35 s_140004430_0
#define s_1406b6710_39 s_140032520_39
#define s_1406b6710_42 s_140032520_39
#define s_1406b6710_45 s_140032520_39
#define s_1406b6710_49 s_140032520_39
#define s_1406b6710_57 s_140032520_39
#define s_1406b6710_59 s_140032520_39
#define s_1406b6710_32 s_140001550_32
#define s_1406b6710_33 s_140003a10_33
#define s_1406b6710_34 s_1400313f0_36
#define s_1406b6710_36 s_140688af0_32
#define s_1406b6710_37 s_140003a10_33
#define s_1406b6710_38 s_14005a470_37
#define s_1406b6710_40 s_140003a10_33
#define s_1406b6710_41 s_140118cb0_43
#define s_1406b6710_43 s_140003a10_33
#define s_1406b6710_44 s_140118cb0_43
#define s_1406b6710_46 s_140003a10_33
#define s_1406b6710_48 s_1401218b0_32
#define s_1406b6710_50 s_140003a10_33
#define s_1406b6710_51 s_140003a10_33
#define s_1406b6710_52 s_140688af0_32
#define s_1406b6710_53 s_140003a10_33
#define s_1406b6710_54 s_140118cb0_43
#define s_1406b6710_55 s_140118cb0_43
#define s_1406b6710_56 s_140003a10_33
#define s_1406b6710_58 s_140003a10_33
#define s_1406b6bd0_32 s_140001550_32
#define s_1406b6bd0_33 s_140003a10_33
#define s_1406b6bd0_34 s_1400313f0_36
#define s_1406b6c70_32 s_140001550_32
#define s_1406b6c70_33 s_140003a10_33
#define s_1406b6c70_34 s_1400313f0_36
#define s_1406b6cd0_32 s_140688af0_32

struct s_1406b6710_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[18904];
    uint32_t f0x49e8_32;
    uint32_t f0x49ec_32;
    uint32_t f0x49f0_32;
    uint8_t _pad_0x49f4[19];
    uint8_t f0x4a07_8;
    uint8_t f0x4a08_8;
    uint8_t _pad_0x4a09[1];
    uint8_t f0x4a0a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b6710_0) == 18955, "");
struct s_1406b6710_47 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b6710_47) == 48, "");
#define s_1406b6bd0_0 class_1463def08

struct class_1463def08;
struct s_1406b6710_0;

extern uint64_t g_148769d38;
extern uint64_t g_148d7a998;
extern uint8_t g_149dd8f30;

int8_t sub_1406b6700(struct s_1406b6710_0 *a1);
int8_t sub_1406b6710(struct s_1406b6710_0 *a1);
void sub_1406b6c70(void);
void sub_1406b6cd0(void);

#ifdef __cplusplus
}
#endif
