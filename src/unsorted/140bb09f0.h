#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bb0ad0_32 s_1400016d0_33
#define s_140bb0c30_32 s_1400016d0_33
#define s_140bb0dc0_33 s_1400016d0_33
#define s_140bb0f80_32 s_1400016d0_33
#define s_140bb0f80_37 s_140321750_0
#define s_140bb0ab0_0 s_140bb09f0_0
#define s_140bb0b30_0 s_140bb09f0_0
#define s_140bb0f80_0 s_140bb09f0_0
#define s_140bb0be0_0 s_1401004e0_37
#define s_140bb0be0_32 s_140001440_32
#define s_140bb0c30_34 s_140194570_32
#define s_140bb0c30_35 s_140120140_32
#define s_140bb0c30_36 s_140080cb0_32
#define s_140bb0d60_32 s_140001440_32
#define s_140bb0dc0_32 s_140001440_32
#define s_140bb0dc0_34 s_1401774e0_33
#define s_140bb0f80_34 s_14005b270_35
#define s_140bb0f80_35 s_1400cbc00_34
#define s_140bb0f80_36 s_1404f4ef0_40
#define s_140bb0f80_39 s_140683690_44
#define s_140bb0f80_40 s_1405fdec0_36
#define s_140bb0f80_41 s_140ad0050_33
#define s_140bb0f80_42 s_1402c8630_32
#define s_140bb0f80_43 s_140082570_33
#define s_140bb0f80_44 s_14006a130_0
#define s_140bb0f80_46 s_1400df830_33

struct s_140bb09f0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t f0x15_8;
            uint8_t _pad_0x16[1];
            uint8_t f0x17_8;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t f0x24_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb09f0_0) == 37, "");
struct s_140bb0ad0_33 {
    uint8_t _pad_0x0[52224];
    uint32_t f0xcc00_32;
    uint8_t _pad_0xcc04[128];
    uint32_t f0xcc84_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb0ad0_33) == 52360, "");
struct s_140bb0c30_33 {
    uint8_t _pad_0x0[4216];
    uint64_t f0x1078_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb0c30_33) == 4224, "");
struct s_140bb0d90_32 {
    uint8_t _pad_0x0[12632];
    uint8_t f0x3158_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb0d90_32) == 12633, "");
struct s_140bb0dc0_35 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb0dc0_35) == 4264, "");
struct s_140bb0dc0_36 {
    uint8_t _pad_0x0[1388];
    uint32_t f0x56c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb0dc0_36) == 1392, "");
struct s_140bb0f80_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[3824];
    uint32_t f0xf08_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb0f80_33) == 3852, "");
struct s_140bb0f80_38 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb0f80_38) == 4232, "");
struct s_140bb0f80_45 {
    uint8_t _pad_0x0[1176];
    uint64_t f0x498_64;
    uint8_t _pad_0x4a0[1230];
    uint8_t f0x96e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bb0f80_45) == 2415, "");

struct s_140bb09f0_0;
struct s_140bb09f0_0;
struct s_140bb09f0_0;
struct s_1401004e0_37;
struct s_140bb09f0_0;

void sub_140bb09f0(struct s_140bb09f0_0 *a1);
int32_t sub_140bb0a90(void);
void sub_140bb0ab0(struct s_140bb0ab0_0 *a1);
int32_t sub_140bb0ad0(void);
int32_t sub_140bb0b30(struct s_140bb0b30_0 *a1);
void sub_140bb0be0(struct s_140bb0be0_0 *a1);
int32_t sub_140bb0c30(uint32_t a1);
int8_t sub_140bb0d60(void);
int8_t sub_140bb0d90(uint32_t a1);
uint64_t sub_140bb0dc0(void *a1);
void sub_140bb0f80(struct s_140bb0f80_0 *a1);

#ifdef __cplusplus
}
#endif
