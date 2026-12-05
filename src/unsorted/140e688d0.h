#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e688d0_0 s_140005a50_0
#define s_140e688d0_1 s_140004ce0_1
#define s_140e68a00_1 s_140e688d0_32
#define s_140e68b00_1 s_140e688d0_32
#define s_140e68b00_0 s_140e68a00_0
#define s_140e68a00_34 s_14001cf20_0
#define s_140e68a00_35 s_14001cf20_0
#define s_140e68b00_32 s_140093430_1
#define s_140e68b00_33 s_140093430_1

struct s_140e688d0_2 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e688d0_2) == 12, "");
struct s_140e688d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e688d0_32) == 21, "");
struct s_140e68a00_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e68a00_0) == 13, "");
struct s_140e68a00_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e68a00_32) == 12, "");
struct s_140e68a00_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e68a00_33) == 12, "");

struct s_140005a50_0;
struct s_140004ce0_1;
struct s_140e688d0_2;
struct s_140e68a00_0;
struct s_140e688d0_32;
struct s_140e68a00_0;
struct s_140e688d0_32;

struct s_140e688d0_0 *sub_140e688d0(struct s_140e688d0_0 *a1, struct s_140e688d0_1 *a2, struct s_140e688d0_2 *a3, void *a4);
int32_t sub_140e68a00(struct s_140e68a00_0 *a1, struct s_140e68a00_1 *a2, uint64_t a3, uint32_t a4);
int32_t sub_140e68b00(struct s_140e68b00_0 *a1, struct s_140e68b00_1 *a2, float a3, float a4, uint64_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
