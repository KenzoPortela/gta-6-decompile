#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140543a00_0 s_1400016d0_33
#define s_140543a00_3 s_140001550_33
#define s_140543a00_32 s_140001550_32
#define s_140543a00_33 s_140003a10_33
#define s_140543a00_34 s_140003fc0_33
#define s_140543a00_35 s_140003a10_33
#define s_140543a00_36 s_1400b1dd0_32
#define s_140543a00_37 s_140003a10_33
#define s_140543a00_38 s_140003a10_33
#define s_140543a00_39 s_140003a10_33
#define s_140543fa0_0 s_1403dfed0_0
#define s_140543fa0_32 s_140001550_32
#define s_140543fa0_33 s_140003a10_33
#define s_14300cfb0_0 s_14156c390_33

struct s_140544020_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140544020_0) == 128, "");
struct s_140544020_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140544020_32) == 48, "");
struct s_140544020_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140544020_33) == 24, "");
struct s_140544020_34 {
    uint8_t _pad_0x0[841];
    uint8_t f0x349_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140544020_34) == 842, "");

struct s_1400016d0_33;
struct s_140001550_33;
struct s_1403dfed0_0;
struct s_140544020_0;
struct s_14156c390_33;

extern uint8_t g_147f00b38;

int32_t sub_140543a00(struct s_140543a00_0 *a1, struct s_140544020_0 *a2, void *a3, struct s_140543a00_3 *a4, uint8_t a5);
int8_t sub_140543f80(uint32_t a1);
void sub_140543fa0(struct s_140543fa0_0 *a1, struct s_14300cfb0_0 *a2, void *a3, uint32_t a4, uint64_t a5);
int8_t sub_140544020(struct s_140544020_0 *a1);

#ifdef __cplusplus
}
#endif
