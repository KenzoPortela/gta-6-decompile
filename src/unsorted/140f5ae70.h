#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f5af20_35 s_140004430_0
#define s_140f5af20_41 s_140004430_0
#define s_140f5af20_39 s_140032520_39
#define s_140f5af20_45 s_140032520_39
#define s_140f5ae70_32 s_140001550_32
#define s_140f5ae70_33 s_140003a10_33
#define s_140f5ae70_34 s_140003a10_33
#define s_140f5af20_32 s_140001550_32
#define s_140f5af20_33 s_140003a10_33
#define s_140f5af20_34 s_140cf02b0_34
#define s_140f5af20_38 s_1401218b0_32
#define s_140f5af20_40 s_140003a10_33
#define s_140f5af20_44 s_1401218b0_32
#define s_140f5af20_46 s_140003a10_33
#define s_140f5af20_47 s_140003a10_33
#define s_140f5b170_32 s_140001550_32
#define s_140f5b170_33 s_140003a10_33
#define s_140f5b170_36 s_140003a10_33
#define s_140f5b170_37 s_140003a10_33
#define s_140f5b170_38 s_140003a10_33
#define s_140f5b170_39 s_140003a10_33

struct s_140f5af20_36 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5af20_36) == 64, "");
struct s_140f5af20_37 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5af20_37) == 48, "");
struct s_140f5af20_42 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5af20_42) == 48, "");
struct s_140f5af20_43 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5af20_43) == 48, "");
struct s_140f5b170_0 {
    uint8_t _pad_0x0[16];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5b170_0) == 22, "");
struct s_140f5b170_34 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5b170_34) == 4784, "");
struct s_140f5b170_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[74592];
            uint64_t f0x12360_64;
            uint32_t f0x12368_32;
            uint8_t _pad_0x1236c[2];
            uint16_t f0x1236e_16;
            uint8_t _pad_0x12370[8];
            uint16_t f0x12378_16;
            uint8_t _pad_0x1237a[110];
            uint32_t f0x123e8_32;
            uint8_t _pad_0x123ec[2];
            uint16_t f0x123ee_16;
            uint8_t _pad_0x123f0[304];
            uint64_t f0x12520_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75042];
            uint8_t f0x12522_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f5b170_35) == 75048, "");

struct s_14025fab0_0;
struct s_140f5b170_0;

extern uint64_t g_14ab56030;
extern uint8_t g_14ab56048[];

void sub_140f5ae70(uint32_t a1);
void sub_140f5af00(struct s_14025fab0_0 *a1, uint64_t a2, uint128_t a3);
void sub_140f5af20(void);
void sub_140f5b170(struct s_140f5b170_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
