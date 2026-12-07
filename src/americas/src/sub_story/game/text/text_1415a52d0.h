#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_1415a52d0_1 s_14023f840_40
#define s_1415a53f0_0 s_1415a52d0_32
#define s_1415a53e0_0 s_14001a900_33
#define s_1415a53f0_1 s_1402da0c0_46
#define s_1415a5460_1 s_1402da0c0_46
#define s_1415a54b0_34 s_140003a10_33
#define s_1415a54b0_36 s_14023f840_38
#define s_1415a5980_16 s_14023f840_38
#define s_1415a5980_33 s_14023f840_38

#define FD_SLOTS_class_146702620 FD_SLOTS_class_1463cd890
struct class_146702620_vtbl { FD_SLOTS_class_146702620 } __attribute__((packed));
_Static_assert(sizeof(struct class_146702620_vtbl) == 392, "");
#define FD_FIELDS_class_146702620 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;  \
    uint8_t _pad_0xa0[48]; \
    uint64_t f0xd0_64;  \
    uint8_t _pad_0xd8[8];
struct class_146702620 { union { struct class_146702620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146702620 
#ifdef __cplusplus
int32_t sub_144c7d100(uint128_t a2, void *a3, uint8_t a4); int32_t vf14(struct s_1400525e0_33 *a2); int32_t vf15(); struct class_146702620 * ctor(uint64_t a2); struct class_146702620 * deleting_dtor(uint32_t a2); uint64_t vf44(uint64_t a2); void dtor(); void sub_1415a54b0(); void sub_1417474e0(); void sub_144c7d190(); void sub_1458ca1e0(struct s_140874a00_32 *a2, void *a3); void vf16(); void vf38(); void vf40(struct s_141be4850_1 *a2, uint32_t a3); void vf41(struct s_14023f840_40 *a2, uint32_t a3); void vf42(struct s_142148de0_1 *a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146702620) == 224, "");
struct s_1415a52d0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[408];
            uint32_t f0x198_32;
            uint8_t _pad_0x19c[4];
            uint64_t f0x1a0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[411];
            uint32_t f0x19b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a52d0_32) == 424, "");
struct s_1415a54b0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[376];
    uint64_t f0x180_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a54b0_32) == 392, "");
struct s_1415a54b0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a54b0_33) == 56, "");
struct s_1415a54b0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a54b0_35) == 16, "");
struct s_1415a5980_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1415a5980_32) == 16, "");
#define s_1415a54b0_0 class_146702620

struct class_1463cc4c0;
struct class_146702620;
struct s_14023f840_40;
struct s_14001a900_33;
struct s_1415a52d0_32;
struct s_1402da0c0_46;
struct s_1402da0c0_46;
#define s_1453588a0_0 class_1463cda20
struct class_1463cda20;

void sub_1415a53e0(struct s_1415a53e0_0 *a1, float a2);
void sub_1415a53f0(struct s_1415a53f0_0 *a1, struct s_1415a53f0_1 *a2);
void sub_1415a5980(struct s_1453588a0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
