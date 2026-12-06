#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409d3540_34 s_140004430_0
#define s_1409d3540_35 s_140004430_0
#define s_1409d3540_41 s_140004430_0
#define s_1409d3540_42 s_140004430_0
#define s_1409d3540_43 s_140004430_0
#define s_1409d3540_47 s_140004430_0
#define s_1409d3540_48 s_140004430_0
#define s_1409d2f30_35 s_140031a00_35
#define s_1409d3540_37 s_140032520_34
#define s_1409d3540_44 s_140032520_39
#define s_1409d3540_45 s_140032520_39
#define s_1409d2e00_33 s_1402eac80_32
#define s_1409d3020_33 s_1402eac80_32
#define s_1409d3020_34 s_1402eac80_32
#define s_1409d2e00_32 s_140001550_32
#define s_1409d2e00_34 s_140003a10_33
#define s_1409d2e00_36 s_14006fa80_16
#define s_1409d2e00_38 s_140003a10_33
#define s_1409d2f30_32 s_140001550_32
#define s_1409d2f30_33 s_140003a10_33
#define s_1409d2f30_34 s_140031a00_34
#define s_1409d3020_32 s_140001550_32
#define s_1409d3020_35 s_140003a10_33
#define s_1409d3020_36 s_140206a40_36
#define s_1409d3020_37 s_140003a10_33
#define s_1409d3020_38 s_140003a10_33
#define s_1409d3020_39 s_140003a10_33
#define s_1409d3020_40 s_140003a10_33
#define s_1409d3020_41 s_140003a10_33
#define s_1409d3020_42 s_140003a10_33
#define s_1409d3020_43 s_140003a10_33
#define s_1409d3020_44 s_140003a10_33
#define s_1409d3540_32 s_140001550_32
#define s_1409d3540_33 s_140003a10_33
#define s_1409d3540_36 s_140003a10_33
#define s_1409d3540_40 s_140003a10_33
#define s_1409d3540_46 s_140003a10_33
#define s_1409d3540_49 s_140003a10_33
#define s_1409d3540_50 s_140003a10_33
#define s_1409d3540_51 s_140003a10_33
#define s_1409d3540_52 s_140003a10_33
#define s_144da8830_0 s_140006660_0

struct s_1409d2e00_35 {
    uint8_t _pad_0x0[4776];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d2e00_35) == 4784, "");
struct s_1409d2e00_37 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d2e00_37) == 24, "");
struct s_1409d3540_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d3540_0) == 24, "");
struct s_1409d3540_16 {
    uint8_t _pad_0x0[4640];
    uint64_t f0x1220_64;
    uint8_t _pad_0x1228[128];
    uint64_t f0x12a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d3540_16) == 4784, "");
struct s_1409d3540_38 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[70];
    uint8_t f0x56_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d3540_38) == 87, "");
struct s_1409d3540_39 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[77];
    uint8_t f0x56_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d3540_39) == 87, "");
#define s_1409d2e00_0 class_14646ecf0
#define s_1409d3020_0 class_14646ecf0

struct class_14638d6a0;
struct class_14646ecf0;
struct s_1409d3540_0;
struct s_140006660_0;

extern uint16_t g_148d7aa64;
extern uint16_t g_148d7aa66;
extern uint16_t g_148d7aa68;
extern uint16_t g_148d7aa6a;

void sub_1409d2e00(struct class_14646ecf0 *a1, uint32_t a2);
void sub_1409d2f30(void *a1, struct s_144da8830_0 *a2, int32_t a3, uint32_t a4);
void sub_1409d3020(struct class_14646ecf0 *a1);
void sub_1409d3540(struct s_1409d3540_0 *a1, struct s_144da8830_0 *a2);

#ifdef __cplusplus
}
#endif
