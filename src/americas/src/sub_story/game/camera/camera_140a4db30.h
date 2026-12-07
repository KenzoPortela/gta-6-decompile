#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a4df70_32 s_140001550_32
#define s_140a4df70_33 s_140003a10_33
#define s_140a4df70_34 s_140003fc0_33
#define s_140a4e170_32 s_140001550_32
#define s_140a4e170_33 s_140003fc0_33
#define s_140a4e170_34 s_140003a10_33
#define s_140a4e170_35 s_140003a10_33

struct s_140a4e170_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[86016];
            uint32_t f0x15000_32;
            uint8_t _pad_0x15004[6148];
            uint32_t f0x16808_32;
            uint8_t _pad_0x1680c[1028];
            uint32_t f0x16c10_32;
            uint8_t _pad_0x16c14[516];
            uint32_t f0x16e18_32;
            uint8_t _pad_0x16e1c[1028];
            uint32_t f0x17220_32;
            uint8_t _pad_0x17224[516];
            uint32_t f0x17428_32;
            uint8_t _pad_0x1742c[4];
            uint64_t f0x17430_64;
            uint64_t f0x17438_64;
            uint32_t f0x17440_32;
            uint8_t _pad_0x17444[12];
            uint64_t f0x17450_64;
            uint8_t _pad_0x17458[8];
            uint64_t f0x17460_64;
            uint32_t f0x17468_32;
            uint8_t _pad_0x1746c[52];
            uint64_t f0x174a0_64;
            uint8_t _pad_0x174a8[8];
            uint64_t f0x174b0_64;
            uint8_t _pad_0x174b8[24];
            uint64_t f0x174d0_64;
            uint8_t f0x174d8_8;
            uint8_t _pad_0x174d9[7];
            uint64_t f0x174e0_64;
            uint8_t _pad_0x174e8[40];
            uint64_t f0x17510_64;
            uint64_t f0x17518_64;
            uint8_t _pad_0x17520[8];
            uint32_t f0x17528_32;
            uint16_t f0x1752c_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[95298];
            uint16_t f0x17442_16;
            uint8_t _pad1_0x17444[38];
            uint16_t f0x1746a_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4e170_0) == 95534, "");
struct s_140a4e390_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4e390_0) == 25, "");
struct s_140a4e3c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a4e3c0_0) == 20, "");

struct class_146370910;
struct class_1466c8640;
struct s_140a4e170_0;
struct s_140a4e390_0;
struct s_140a4e3c0_0;

extern const uint8_t g_146370910[];
extern const uint8_t g_146372060[];
extern const uint8_t g_146372070[];
extern const uint8_t g_146372080[];
extern const uint8_t g_146372098[];
extern const uint8_t g_1466c8640[];

void *sub_140a4df40(void *a1);
struct s_140a4e170_0 *sub_140a4e170(struct s_140a4e170_0 *a1);
struct s_140a4e390_0 *sub_140a4e390(struct s_140a4e390_0 *a1);
void sub_140a4e3c0(struct s_140a4e3c0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
