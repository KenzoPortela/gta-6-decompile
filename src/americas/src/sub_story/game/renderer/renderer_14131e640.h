#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14131e640_35 s_140004430_0
#define s_14131ea30_36 s_140004430_0
#define s_14131eca0_37 s_140004430_0
#define s_14131e640_37 s_140032520_39
#define s_14131e640_40 s_140032520_39
#define s_14131e640_43 s_140032520_39
#define s_14131e640_46 s_140032520_39
#define s_14131e640_49 s_140032520_39
#define s_14131eca0_36 s_140032520_39
#define s_14131eca0_40 s_140032520_39
#define s_14131eca0_42 s_140032520_39
#define s_14131eca0_44 s_140032520_39
#define s_14131eca0_46 s_140032520_39
#define s_14131eca0_47 s_140032520_39
#define s_14131eca0_48 s_140032520_39
#define s_14131eca0_50 s_140032520_39
#define s_14131eca0_56 s_140032520_39
#define s_14131eca0_58 s_140032520_39
#define s_14131eca0_62 s_140032520_39
#define s_14131e640_48 s_140032520_50
#define s_14131e640_32 s_140001550_32
#define s_14131e640_33 s_140003a10_33
#define s_14131e640_34 s_1400313f0_36
#define s_14131e640_36 s_14005a470_37
#define s_14131e640_38 s_140003a10_33
#define s_14131e640_39 s_1401218b0_32
#define s_14131e640_41 s_140003a10_33
#define s_14131e640_42 s_14005a470_37
#define s_14131e640_44 s_140003a10_33
#define s_14131e640_45 s_14005a470_37
#define s_14131e640_47 s_140003a10_33
#define s_14131e640_50 s_140003a10_33
#define s_14131e640_51 s_140003a10_33
#define s_14131e640_52 s_140003a10_33
#define s_14131e640_53 s_140003a10_33
#define s_14131e9d0_32 s_140001550_32
#define s_14131e9d0_33 s_140003a10_33
#define s_14131e9d0_35 s_140fe48b0_45
#define s_14131ea30_32 s_140001550_32
#define s_14131ea30_34 s_140003a10_33
#define s_14131ea30_35 s_1400313f0_36
#define s_14131ea30_37 s_140003a10_33
#define s_14131ea30_38 s_1400ba990_41
#define s_14131ea30_39 s_140003a10_33
#define s_14131eca0_32 s_140001550_32
#define s_14131eca0_33 s_140003a10_33
#define s_14131eca0_34 s_1400313f0_36
#define s_14131eca0_35 s_14005a470_37
#define s_14131eca0_38 s_140118cb0_43
#define s_14131eca0_39 s_14005a470_37
#define s_14131eca0_41 s_140118cb0_43
#define s_14131eca0_43 s_14005a470_37
#define s_14131eca0_45 s_14005a470_37
#define s_14131eca0_49 s_14005a470_37
#define s_14131eca0_52 s_14002eb40_36
#define s_14131eca0_53 s_14002eb40_36
#define s_14131eca0_54 s_140003a10_33
#define s_14131eca0_55 s_14005a470_37
#define s_14131eca0_57 s_14005a470_37
#define s_14131eca0_59 s_140118cb0_43
#define s_14131eca0_60 s_14002eb40_36
#define s_14131eca0_61 s_14005a470_37
#define s_14131eca0_63 s_140118cb0_43

struct s_14131e9d0_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131e9d0_34) == 4784, "");
struct s_14131ea30_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131ea30_33) == 19, "");
struct s_14131eca0_51 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14131eca0_51) == 16, "");

extern uint8_t g_1476af3a0[];
extern uint64_t g_1476af3b0;
extern uint8_t g_1476af498[];
extern uint64_t g_1476af4a0;
extern uint64_t g_1476af4a8;
extern uint64_t g_1476af4b0;
extern uint64_t g_147b99ed0;
extern uint64_t g_147b99ee0;
extern uint64_t g_147b9a1a8;
extern uint8_t g_147b9a1b0;
extern uint16_t g_147b9a1cc;
extern uint16_t g_147b9a1dc;
extern uint16_t g_147b9a1e2;
extern uint16_t g_147b9a1e8;
extern uint16_t g_147b9a1ee;
extern uint16_t g_147b9a1f0;
extern uint16_t g_147b9a1f8;
extern uint16_t g_147b9a1fa;
extern uint16_t g_147b9a20a;
extern uint8_t g_148d7aa90;

void sub_14131e640(void);
void *sub_14131e9c0(void);
void sub_14131e9d0(void);
uint64_t sub_14131ea30(void);
void sub_14131eca0(uint32_t a1);

#ifdef __cplusplus
}
#endif
