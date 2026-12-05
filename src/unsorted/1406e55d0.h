#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406e55f0_1 s_1400016d0_33
#define s_1406e5650_1 s_1400016d0_33
#define s_1406e5780_1 s_1400016d0_33
#define s_1406e6210_0 s_1400016d0_33
#define s_1406e6730_1 s_1400016d0_33
#define s_1406e71a0_0 s_1400016d0_33
#define s_1406e5650_32 s_14002fc40_0
#define s_1406e6730_32 s_14002fc40_0
#define s_1406e6310_0 s_1405f3db0_0
#define s_1406e69e0_0 s_1405f3db0_0
#define s_1406e5780_0 s_1406e5650_0
#define s_1406e6730_0 s_1406e5650_0
#define s_1406e5780_32 s_1400095a0_32
#define s_1406e5a30_32 s_1400095a0_32
#define s_1406e5a30_35 s_140066dc0_40
#define s_1406e5ea0_32 s_140002320_36
#define s_1406e5ea0_33 s_140003340_34
#define s_1406e5f20_32 s_140001440_34
#define s_1406e5fc0_32 s_140001550_32
#define s_1406e5fc0_33 s_140003a10_33
#define s_1406e5fc0_34 s_140003fc0_33
#define s_1406e6040_32 s_140001550_32
#define s_1406e6040_33 s_140001550_33
#define s_1406e6040_34 s_140001550_33
#define s_1406e6040_35 s_140052c00_37
#define s_1406e6190_33 s_1400027a0_34
#define s_1406e6190_34 s_140596da0_50
#define s_1406e6210_32 s_140194570_32
#define s_1406e6310_32 s_1400095a0_32
#define s_1406e6310_35 s_140066dc0_40
#define s_1406e6730_33 s_140679b40_33
#define s_1406e6730_34 s_140004330_32
#define s_1406e69e0_32 s_1400095a0_32
#define s_1406e69e0_35 s_140066dc0_40
#define s_1406e70f0_32 s_1401eac70_34
#define s_1406e70f0_35 s_1400016d0_32
#define s_1406e71a0_32 s_140417f30_32
#define s_140066b50_0 s_14004d4a0_0
#define s_14105cf60_0 s_1400016d0_33

struct s_1406e55d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8516];
    uint8_t f0x2154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e55d0_0) == 8533, "");
struct s_1406e5650_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e5650_0) == 48, "");
struct s_1406e5a30_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[44];
    uint32_t f0x48_32;
    uint16_t f0x4c_16;
    uint8_t _pad_0x4e[6];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e5a30_0) == 88, "");
struct s_1406e5a30_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e5a30_33) == 16, "");
struct s_1406e5a30_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e5a30_34) == 40, "");
struct s_1406e5f20_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t f0x20_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[25];
            uint8_t f0x19_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e5f20_0) == 33, "");
struct s_1406e6190_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e6190_32) == 160, "");
struct s_1406e6310_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e6310_33) == 16, "");
struct s_1406e6310_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e6310_34) == 40, "");
struct s_1406e69e0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e69e0_33) == 16, "");
struct s_1406e69e0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e69e0_34) == 40, "");
struct s_1406e70f0_33 {
    uint8_t _pad_0x0[8520];
    uint64_t f0x2148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e70f0_33) == 8528, "");
struct s_1406e70f0_34 {
    uint8_t _pad_0x0[219620];
    uint8_t f0x359e4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406e70f0_34) == 219621, "");
#define s_1406e6040_0 class_1462e6510

struct s_14004d4a0_0;
struct s_14004d4a0_0;
struct s_1406e55d0_0;
struct s_1400016d0_33;
struct s_1406e5650_0;
struct s_1400016d0_33;
struct s_1406e5650_0;
struct s_1400016d0_33;
struct s_1406e5a30_0;
struct s_1406e5f20_0;
#define s_1406e6040_0 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;
struct s_1405f3db0_0;
struct s_1406e5650_0;
struct s_1400016d0_33;
struct s_1405f3db0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_148012694;
extern uint32_t g_148012698;
extern uint32_t g_14801269c;
extern uint32_t g_1480126a0;

void sub_1406e55d0(struct s_1406e55d0_0 *a1);
void sub_1406e55f0(struct s_1406e5650_0 *a1, struct s_1406e55f0_1 *a2);
uint64_t sub_1406e5650(struct s_1406e5650_0 *a1, struct s_1406e5650_1 *a2, struct s_14004d4a0_0 *a3);
void sub_1406e5780(struct s_1406e5780_0 *a1, struct s_1406e5780_1 *a2, struct s_14004d4a0_0 *a3);
uint64_t sub_1406e5a30(struct s_1406e5a30_0 *a1, void *a2);
float sub_1406e5e10(struct s_1406e6040_0 *a1);
int32_t sub_1406e5e60(void *a1, uint16_t a2, void *a3, uint8_t a4, uint8_t a5);
void *sub_1406e5ea0(void *a1, uint16_t a2, void *a3, void *a4);
int8_t sub_1406e5f20(struct s_1406e5f20_0 *a1, uint64_t a2, uint8_t a3);
void sub_1406e5fc0(void *a1, uint64_t a2);
float sub_1406e6040(struct s_1406e6040_0 *a1);
int32_t sub_1406e6190(struct s_14105cf60_0 *a1);
int8_t sub_1406e6210(struct s_1406e6210_0 *a1);
void sub_1406e6310(struct s_1406e6310_0 *a1, void *a2);
uint64_t sub_1406e6730(struct s_1406e6730_0 *a1, struct s_1406e6730_1 *a2, struct s_140066b50_0 *a3);
void sub_1406e69e0(struct s_1406e69e0_0 *a1, void *a2);
void sub_1406e70f0(uint32_t a1);
int32_t sub_1406e71a0(struct s_1406e71a0_0 *a1);

#ifdef __cplusplus
}
#endif
