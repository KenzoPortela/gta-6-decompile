#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_1407e1bd0_33 s_1400016d0_33
#define s_1407e1bd0_35 s_1400016d0_33
#define s_1407e1bd0_36 s_1400016d0_33
#define s_1407e1bd0_37 s_1400016d0_33
#define s_1407e1770_35 s_14011c5a0_0
#define s_1407e21c0_33 s_14011c5a0_0
#define s_1407e1a30_33 s_14012d550_32
#define s_1407e1a30_35 s_14012d550_32
#define s_1407e1bd0_46 s_14012d550_32
#define s_1407e16c0_0 s_14012eab0_0
#define s_1407e1770_0 s_14012eab0_0
#define s_1407e1bd0_0 s_14012eab0_0
#define s_1407e2170_0 s_14012eab0_0
#define s_1407e2380_0 s_14012eab0_0
#define s_1407e2450_0 s_14012eab0_0
#define s_1407e16c0_32 s_14012eab0_32
#define s_1407e1770_34 s_14012eab0_32
#define s_1407e1a30_32 s_14012eab0_32
#define s_1407e1bd0_34 s_14012eab0_32
#define s_1407e21c0_32 s_14012eab0_32
#define s_1407e1770_32 s_140004850_16
#define s_1407e1770_33 s_140004850_16
#define s_1407e1870_32 s_140001550_32
#define s_1407e1870_33 s_140003a10_33
#define s_1407e1870_35 s_140014c20_0
#define s_1407e1a30_38 s_14004cb50_0
#define s_1407e1bd0_32 s_140001550_32
#define s_1407e1bd0_39 s_1400019e0_34
#define s_1407e1bd0_40 s_1400019e0_34
#define s_1407e1bd0_41 s_1400019e0_34
#define s_1407e1bd0_42 s_1407e1bd0_38
#define s_1407e1bd0_43 s_1407e1bd0_38
#define s_1407e1bd0_49 s_1400019e0_34
#define s_1407e21c0_34 s_140060340_1
#define s_1407e2450_32 s_1400019e0_34

#define FD_SLOTS_class_1465b2330 FD_SLOTS_class_1466c7160
struct class_1465b2330_vtbl { FD_SLOTS_class_1465b2330 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b2330_vtbl) == 8, "");
#define FD_FIELDS_class_1465b2330 FD_FIELDS_class_1466c7160
struct class_1465b2330 { union { struct class_1465b2330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b2330 
#ifdef __cplusplus
struct class_1465b2330 * ctor(); struct class_1465b2330 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b2330) == 1640, "");
struct s_1407e1870_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e1870_34) == 48, "");
struct s_1407e1a30_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e1a30_36) == 24, "");
struct s_1407e1a30_37 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e1a30_37) == 96, "");
struct s_1407e1a30_39 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e1a30_39) == 96, "");
struct s_1407e1bd0_38 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[31];
            uint64_t f0x28_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint32_t f0x8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e1bd0_38) == 48, "");
struct s_1407e1bd0_44 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e1bd0_44) == 80, "");
struct s_1407e1bd0_47 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e1bd0_47) == 96, "");
struct s_1407e1bd0_48 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e1bd0_48) == 48, "");
#define s_1407e1a30_34 class_1461f6560
#define s_1407e1bd0_45 class_1461f6560
#define s_1407e1870_0 class_1462f8a10
#define s_1407e1a10_0 class_1462f8a10
#define s_1407e1a30_0 class_1462f8a10
#define s_1407e1bc0_0 class_1462f8a10
#define s_1407e21b0_0 class_1462f8a10
#define s_1407e21c0_0 class_1462f8a10
#define s_1407e23a0_0 class_1462f8a10
#define s_1407e24e0_0 class_1462f8a10
#define s_1407e2590_0 class_1462f8a10
#define s_1407e2850_0 class_1462f8a10
#define s_1407e2a20_0 class_1462f8a10

struct class_1462f8a10;
struct s_14012eab0_0;
#define s_1407e23a0_0 class_1462f8a10
struct class_1462f8a10;
#define s_1407e2850_0 class_1462f8a10
struct class_1462f8a10;
#define s_1407e2a20_0 class_1462f8a10
struct class_1462f8a10;

extern const uint8_t g_1465b2330[];
extern uint8_t g_148fec900;
extern uint32_t g_14a951d58;
extern uint64_t g_14ab7758c;

void sub_1407e16c0(struct class_1462f8a10 *a1);
int8_t sub_1407e1770(struct s_1407e1770_0 *a1);
void sub_1407e1850(struct class_1462f8a10 *a1);
void sub_1407e1860(struct class_1462f8a10 *a1);
void sub_1407e1870(struct class_1462f8a10 *a1);
void sub_1407e19f0(struct class_1462f8a10 *a1);
int32_t sub_1407e1a10(struct class_1462f8a10 *a1);
void sub_1407e1a30(struct class_1462f8a10 *a1);
void sub_1407e1bc0(struct class_1462f8a10 *a1);
__regs_t sub_1407e1bd0(struct class_1462f8a10 *a1);
void sub_1407e2170(struct class_1462f8a10 *a1);
void sub_1407e21b0(struct class_1462f8a10 *a1);
void sub_1407e21c0(struct class_1462f8a10 *a1);
void sub_1407e2380(struct class_1462f8a10 *a1);
void sub_1407e23a0(struct s_1407e23a0_0 *a1);
void sub_1407e2450(struct class_1462f8a10 *a1);
void sub_1407e24e0(struct class_1462f8a10 *a1);
void sub_1407e2590(struct class_1462f8a10 *a1);
void sub_1407e2850(struct s_1407e2850_0 *a1);
void sub_1407e2a20(struct s_1407e2a20_0 *a1);

#ifdef __cplusplus
}
#endif
