#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a02380_0 s_140a02000_0
#define s_140a02030_32 s_14076b190_32
#define s_140a02030_33 s_1401808c0_33
#define s_140a02170_32 s_140001550_32
#define s_140a02170_35 s_140003fc0_33
#define s_140a02170_36 s_140003a10_33
#define s_140a02380_32 s_1400682f0_33
#define s_140a02380_33 s_140007210_32
#define s_140a02380_34 s_140014c20_0
#define s_140a02380_36 s_140057c80_38
#define s_140a02380_37 s_14002eb40_36
#define s_140a02380_38 s_140014c60_34
#define s_140a02380_40 s_140007210_32

struct s_140a02000_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
            uint64_t f0x28_64;
            uint16_t f0x30_16;
            uint16_t f0x32_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint32_t f0x30_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a02000_0) == 52, "");
struct s_140a02030_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a02030_0) == 12, "");
struct s_140a02030_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a02030_1) == 10, "");
struct s_140a02170_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a02170_0) == 12, "");
struct s_140a02170_1 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a02170_1) == 10, "");
struct s_140a02170_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a02170_33) == 28, "");
struct s_140a02170_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a02170_34) == 26, "");
struct s_140a02380_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint16_t f0x30_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a02380_1) == 50, "");
struct s_140a02380_35 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint64_t f0x10_64;
            uint16_t f0x18_16;
            uint16_t f0x1a_16;
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[8];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad1_0xc[12];
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad2_0x10[8];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a02380_35) == 48, "");
struct s_140a02380_39 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a02380_39) == 26, "");

struct s_140a02000_0;
struct s_140a02030_0;
struct s_140a02030_1;
struct s_140a02170_0;
struct s_140a02170_1;
struct s_140a02000_0;
struct s_140a02380_1;

extern const uint8_t g_14655b740[];
extern const uint8_t g_14655b760[];
extern const uint8_t g_14655b780[];
extern const uint8_t g_14655b7a0[];
extern const uint8_t g_14655b7e0[];
extern const uint8_t g_14655b800[];
extern const uint8_t g_14655b820[];
extern const uint8_t g_14655b840[];
extern uint8_t g_146c57530[];
extern uint8_t g_146c57540[];
extern uint8_t g_146c57550[];
extern uint8_t g_146c57558[];
extern uint8_t g_146c57560[];

void sub_140a02000(struct s_140a02000_0 *a1, struct s_140a02380_1 *a2);
void sub_140a02030(struct s_140a02030_0 *a1, struct s_140a02030_1 *a2);
uint64_t sub_140a02170(struct s_140a02170_0 *a1, struct s_140a02170_1 *a2);
struct s_140a02380_0 *sub_140a02380(struct s_140a02380_0 *a1, struct s_140a02380_1 *a2);
void *sub_140a033c0(void *a1);
uint64_t class_14655b780__vf1(void);
void *sub_140a03420(void *a1);
void *sub_140a03470(void *a1);
void *sub_140a034d0(void *a1);
void *sub_140a03520(void *a1);
void *sub_140a03570(void *a1);
void *sub_140a035c0(void *a1);
void *sub_140a03610(void *a1);

#ifdef __cplusplus
}
#endif
