#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c036e0_0 s_14004cb50_0
#define s_140c03730_33 s_14004cba0_33
#define s_140c03730_34 s_14001b020_1
#define s_140c03780_32 s_140001550_32
#define s_140c03780_35 s_1409924d0_34
#define s_140c03780_36 s_140003a10_33
#define s_140c03c00_0 s_140c03a80_0
#define s_140c03ae0_0 s_1401cb250_32
#define s_140c03ba0_0 s_140c03b50_0
#define s_140c03bb0_1 s_140001440_32
#define s_140c03c70_32 s_140082b10_32
#define s_140c03d00_0 s_1401af7e0_32
#define s_140c03d00_32 s_140001550_32
#define s_140c03d00_33 s_140003a10_33

struct s_140c03730_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c03730_0) == 16, "");
struct s_140c03730_32 {
    uint8_t _pad_0x0[1048];
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c03730_32) == 1056, "");
struct s_140c03780_33 {
    uint8_t _pad_0x0[4104];
    uint8_t f0x1008_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c03780_33) == 4105, "");
struct s_140c03780_34 {
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c03780_34) == 648, "");
struct s_140c03a80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[884];
            uint32_t f0x374_32;
            uint32_t f0x378_32;
            uint32_t f0x37c_32;
            uint32_t f0x380_32;
            uint32_t f0x384_32;
            uint32_t f0x388_32;
            uint32_t f0x38c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[904];
            uint64_t f0x388_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c03a80_0) == 912, "");
struct s_140c03aa0_0 {
    uint8_t _pad_0x0[760];
    uint64_t f0x2f8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c03aa0_0) == 768, "");
struct s_140c03af0_0 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c03af0_0) == 280, "");
struct s_140c03b50_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t f0x9_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint16_t f0x8_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c03b50_0) == 10, "");
#define s_140c036e0_2 class_146302ea0
#define s_140c03a90_0 class_146302ea0
#define s_140c03c70_0 class_146302ea0
#define s_140c03af0_32 class_146628a10

struct class_146302ea0;
struct s_14004cb50_0;
#define s_140c036e0_2 class_146302ea0
struct class_146302ea0;
struct s_140c03730_0;
struct s_140c03a80_0;
#define s_140c03a90_0 class_146302ea0
struct class_146302ea0;
struct s_140c03aa0_0;
struct s_1401cb250_32;
struct s_140c03af0_0;
struct s_140c03b50_0;
struct s_140c03b50_0;
struct s_140001440_32;
struct s_140c03a80_0;
struct s_1401af7e0_32;
struct s_142652dc0_0;

extern uint64_t g_149299670;
extern uint8_t g_1499f75d0;

uint64_t sub_140c036e0(struct s_140c036e0_0 *a1, uint64_t a2, struct s_140c036e0_2 *a3);
void sub_140c03730(struct s_140c03730_0 *a1, uint64_t a2);
void sub_140c03a70(struct s_142652dc0_0 *a1);
void sub_140c03a80(struct s_140c03a80_0 *a1, uint32_t a2);
void sub_140c03a90(struct s_140c03a90_0 *a1);
void sub_140c03aa0(struct s_140c03aa0_0 *a1);
int32_t sub_140c03ab0(uint32_t a1);
void sub_140c03ae0(struct s_140c03ae0_0 *a1);
void sub_140c03af0(struct s_140c03af0_0 *a1);
void sub_140c03b50(struct s_140c03b50_0 *a1, struct s_140c03bb0_1 *a2);
void sub_140c03ba0(struct s_140c03ba0_0 *a1);
int8_t sub_140c03bb0(void *a1, struct s_140c03bb0_1 *a2);
uint64_t sub_140c03be0(uint32_t a1);
void sub_140c03c00(struct s_140c03c00_0 *a1);
int8_t sub_140c03d00(struct s_140c03d00_0 *a1);
void sub_140c03e50(void *a1, uint32_t a2, uint8_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
