#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1425679d0_0 s_1400016d0_33
#define s_142567840_32 s_140049890_33
#define s_142567840_33 s_140049890_34
#define s_1425679d0_32 s_1400364b0_33
#define s_1425679d0_33 s_140b26740_32
#define s_1425679d0_34 s_14003bf10_33
#define s_1425679d0_35 s_14003bf10_33
#define s_142567c50_32 s_1401338a0_32
#define s_142567c50_34 s_140b26740_32
#define s_142567c50_36 s_140b26740_32
#define s_142567da0_0 s_140001440_32
#define s_142567da0_33 s_140001440_32
#define s_142567da0_34 s_1401a0eb0_33
#define s_142567e60_32 s_140049890_33
#define s_142567e60_33 s_140049890_34
#define s_142567e60_34 s_140115030_32
#define s_142567e60_36 s_140057c80_38
#define s_14252ac20_1 s_1400016d0_33

struct s_1425679d0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1425679d0_1) == 24, "");
struct s_142567c50_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142567c50_33) == 24, "");
struct s_142567c50_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142567c50_35) == 24, "");
struct s_142567da0_32 {
    uint8_t _pad_0x0[34];
    uint8_t f0x22_8;
    uint8_t _pad_0x23[9];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142567da0_32) == 48, "");
struct s_142567e60_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142567e60_35) == 24, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1425679d0_1;
struct s_140001440_32;

void *sub_142567840(uint32_t a1, uint32_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6);
int8_t sub_1425679d0(struct s_1425679d0_0 *a1, struct s_1425679d0_1 *a2);
int32_t sub_142567c50(void *a1, uint32_t a2, uint8_t a3, uint64_t a4);
int32_t sub_142567da0(struct s_142567da0_0 *a1);
void *sub_142567e60(uint32_t a1, uint32_t a2, struct s_14252ac20_1 *a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
