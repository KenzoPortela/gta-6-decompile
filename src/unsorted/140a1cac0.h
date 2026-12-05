#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a1cac0_34 s_1400019e0_34
#define s_140a1dc50_0 s_140096f50_198
#define s_140a1e250_32 s_140006c10_32
#define s_140a1e360_0 s_140096f50_198

struct s_140a1cac0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint32_t f0x80_32;
            uint64_t f0x84_64;
            uint32_t f0x8c_32;
            uint8_t _pad_0x90[1232];
            uint32_t f0x560_32;
            uint8_t _pad_0x564[396];
            uint64_t f0x6f0_64;
            uint8_t _pad_0x6f8[16];
            uint8_t f0x708_8;
            uint8_t _pad_0x709[1];
            uint8_t f0x70a_8;
            uint8_t _pad_0x70b[1];
            uint8_t f0x70c_8;
            uint8_t f0x70d_8;
            uint8_t _pad_0x70e[2];
            uint64_t f0x710_64;
            uint32_t f0x718_32;
            uint32_t f0x71c_32;
            uint16_t f0x720_16;
            uint16_t f0x722_16;
            uint16_t f0x724_16;
            uint8_t f0x726_8;
            uint8_t f0x727_8;
            uint8_t _pad_0x728[328];
            uint32_t f0x870_32;
            uint8_t _pad_0x874[140];
            uint32_t f0x900_32;
            uint8_t _pad_0x904[524];
            uint32_t f0xb10_32;
            uint8_t _pad_0xb14[24];
            uint32_t f0xb2c_32;
            uint8_t _pad_0xb30[16];
            uint64_t f0xb40_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1800];
            uint32_t f0x708_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[1800];
            uint64_t f0x708_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1cac0_1) == 2888, "");
struct s_140a1cac0_32 {
    uint8_t _pad_0x0[397];
    uint8_t f0x18d_8;
    uint8_t _pad_0x18e[54];
    uint32_t f0x1c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1cac0_32) == 456, "");
struct s_140a1cac0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[164];
            uint32_t f0xa4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[166];
            uint16_t f0xa6_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1cac0_33) == 168, "");
struct s_140a1e360_32 {
    uint8_t _pad_0x0[192];
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[204];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1e360_32) == 404, "");

struct class_1463de130;
struct s_140a1cac0_1;
struct s_140096f50_198;
struct s_140096f50_198;

extern const uint8_t g_1463de1f0[];
extern const uint8_t g_1463de1f4[];
extern uint8_t g_1484be248[];
extern uint8_t g_1484be24c[];
extern uint8_t g_1484be34c[];
extern uint8_t g_1484be390[];
extern uint8_t g_1484be398[];
extern uint8_t g_1484be490[];

uint64_t class_1463de130__vf22(struct class_1463de130 *self, struct s_140a1cac0_1 *a2);
void sub_140a1dc50(struct s_140a1dc50_0 *a1, void *a2);
int32_t sub_140a1dcb0(int32_t a1);
void sub_140a1dce0(void *a1, void *a2, int32_t a3, void *a4, uint64_t a5);
void sub_140a1e250(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_140a1e360(struct s_140a1e360_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
