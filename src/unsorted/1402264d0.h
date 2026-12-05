#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402264d0_0 s_140008b80_1
#define s_140226750_0 s_140008b80_1
#define s_1402267a0_0 s_140008b80_1
#define s_140226b80_0 s_140008b80_1
#define s_140226bf0_0 s_140008b80_1
#define s_140227b20_1 s_140008b80_1
#define s_140228860_0 s_140008b80_1
#define s_140227b20_33 s_1400ba810_32
#define s_140227b20_41 s_14013b5a0_40
#define s_140227b20_42 s_14013b5a0_41
#define s_1402264d0_32 s_140001550_32
#define s_1402264d0_33 s_140003a10_33
#define s_1402264d0_34 s_14001a000_35
#define s_1402264d0_35 s_140003a10_33
#define s_1402264d0_36 s_140006c10_32
#define s_1402267a0_32 s_140001550_32
#define s_1402267a0_33 s_140003a10_33
#define s_1402267a0_34 s_14001a000_35
#define s_1402267a0_35 s_140003a10_33
#define s_140226bf0_32 s_140001550_32
#define s_140226bf0_33 s_140003a10_33
#define s_140226bf0_34 s_14001a000_35
#define s_140226bf0_35 s_140003a10_33
#define s_140227b20_32 s_140001550_32
#define s_140227b20_34 s_140003a10_33
#define s_140227b20_35 s_14001a000_35
#define s_140227b20_36 s_140003a10_33
#define s_140227b20_39 s_140047cc0_0
#define s_140227b20_40 s_140001440_32
#define s_140227b20_43 s_14013b5a0_42
#define s_140227b20_44 s_140001440_32
#define s_140227b20_46 s_140019720_34
#define s_140228bc0_0 s_140006c10_32

struct s_1402264d0_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[1858];
    uint8_t f0x752_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402264d0_37) == 1875, "");
struct s_1402276f0_1 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402276f0_1) == 80, "");
struct s_140227b20_38 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[8];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140227b20_38) == 252, "");
#define s_140227b20_37 class_1462e6510
#define s_1402267a0_1 class_1462e68f0
#define s_140227b20_0 class_1462e68f0
#define s_140227b20_45 class_1462e68f0

struct class_1463ddef0;
struct s_140008b80_1;
struct s_140008b80_1;
struct s_140008b80_1;
#define s_1402267a0_1 class_1462e68f0
struct class_1462e68f0;
struct s_140008b80_1;
struct s_140008b80_1;
struct s_1402276f0_1;
#define s_140227b20_0 class_1462e68f0
struct class_1462e68f0;
struct s_140008b80_1;
struct s_140008b80_1;
struct s_140006c10_32;

extern const v256_t g_145f437e0;
extern uint8_t g_146ade860[];
extern uint8_t g_146ade8a0[];
extern uint8_t g_1483bb610[];
extern uint8_t g_1483bb630[];
extern uint8_t g_1483bb67c[];
extern uint8_t g_1483bb680[];
extern uint64_t g_148527dd0;
extern uint64_t g_1487ba8c8;
extern uint32_t g_1488cd820;
extern uint8_t g_1488cd824[];
extern uint8_t g_148958dd4[];
extern uint8_t g_148958dd8[];
extern uint32_t g_1489599d4;
extern uint8_t g_1489599d8;
extern uint8_t g_14a94c170[];
extern uint32_t g_14ab491f8;
extern uint32_t g_14ab491fc;
extern v128_t g_14ab49200;
extern uint32_t g_14ab49208;
extern v128_t g_14ab4920c;
extern uint32_t g_14ab49214;

int32_t sub_1402264d0(struct s_1402264d0_0 *a1, struct s_1402267a0_1 *a2, uint8_t a3, void *a4);
void sub_140226750(struct s_140226750_0 *a1);
struct class_1463ddef0 *sub_140226790(void);
int32_t sub_1402267a0(struct s_1402267a0_0 *a1, struct s_1402267a0_1 *a2, uint8_t a3);
void sub_140226b80(struct s_140226b80_0 *a1);
int8_t sub_140226bf0(struct s_140226bf0_0 *a1);
int8_t sub_140227150(void *a1, float a2, float a3);
int8_t sub_140227660(uint64_t a1);
void sub_1402276b0(uint32_t a1, void *a2, void *a3, void *a4);
int8_t sub_1402276f0(uint64_t a1, struct s_1402276f0_1 *a2);
int8_t sub_140227740(void *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint32_t a7);
uint128_t sub_140227b20(struct s_140227b20_0 *a1, struct s_140227b20_1 *a2, void *a3, uint128_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint8_t a8);
int32_t sub_140228860(struct s_140228860_0 *a1, uint128_t a2);
int8_t sub_140228bc0(struct s_140228bc0_0 *a1);
int8_t sub_140228d10(void *a1, void *a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
