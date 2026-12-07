#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141749f80_35 s_140004430_0
#define s_141749f80_39 s_140032520_39
#define s_141749f80_42 s_140032520_39
#define s_141749f80_45 s_140032520_39
#define s_141749f80_50 s_140032520_39
#define s_141749f80_52 s_140032520_39
#define s_141749f80_55 s_140032520_39
#define s_141749f80_57 s_140032520_39
#define s_141749f80_60 s_140032520_39
#define s_141749f80_63 s_140032520_39
#define s_141749f80_65 s_140032520_39
#define s_141749f80_67 s_140032520_39
#define s_141749f80_32 s_140001550_32
#define s_141749f80_33 s_140003a10_33
#define s_141749f80_34 s_1400313f0_36
#define s_141749f80_36 s_140003a10_33
#define s_141749f80_37 s_140003a10_33
#define s_141749f80_38 s_14005a470_37
#define s_141749f80_40 s_14005a470_37
#define s_141749f80_41 s_140003a10_33
#define s_141749f80_43 s_14005a470_37
#define s_141749f80_44 s_140003a10_33
#define s_141749f80_48 s_140003a10_33
#define s_141749f80_49 s_14007f130_32
#define s_141749f80_51 s_140003a10_33
#define s_141749f80_53 s_14007f130_32
#define s_141749f80_54 s_140003a10_33
#define s_141749f80_56 s_140003a10_33
#define s_141749f80_58 s_140003a10_33
#define s_141749f80_59 s_140003a10_33
#define s_141749f80_61 s_140003a10_33
#define s_141749f80_62 s_140003a10_33
#define s_141749f80_64 s_140003a10_33
#define s_141749f80_66 s_140003a10_33
#define s_141749f80_68 s_140003a10_33
#define s_14174a7a0_0 s_140005030_32
#define s_14174a7f0_32 s_140001550_32
#define s_14174a7f0_33 s_140003a10_33
#define s_14174a7f0_35 s_1400364b0_32

struct s_141749f80_46 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141749f80_46) == 16, "");
struct s_141749f80_47 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141749f80_47) == 48, "");
struct s_14174a7f0_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14174a7f0_34) == 4784, "");

struct s_140c3e850_0;
struct s_140c3e850_1;
struct s_140005030_32;

extern uint8_t g_1487b2a90[];
extern uint64_t g_1487b2a98;
extern uint64_t g_1487b2aa0;
extern uint8_t g_1487b2aa8[];
extern uint64_t g_1487b2ab0;
extern uint64_t g_1487b2ab8;
extern uint64_t g_1487b2ac0;

void sub_141749f80(void);
void sub_14174a7a0(struct s_14174a7a0_0 *a1, uint32_t a2, uint32_t a3);
int64_t sub_14174a7d0(uint32_t a1);
void sub_14174a7f0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4);
void sub_14174a930(struct s_140c3e850_0 *a1, struct s_140c3e850_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
