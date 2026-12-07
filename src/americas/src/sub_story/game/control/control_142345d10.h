#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#define s_142346000_36 s_140004430_0
#define s_142345d80_32 s_14012ac20_32
#define s_142345dc0_32 s_14019bd50_35
#define s_142346000_32 s_140001550_32
#define s_142346000_33 s_142340470_33
#define s_142346000_34 s_140003a10_33
#define s_142346000_35 s_1400313f0_36
#define s_142346000_38 s_1400ba990_41
#define s_142346000_39 s_140003a10_33
#define s_142346000_40 s_140003a10_33
#define s_142346000_41 s_140003a10_33
#define s_142346000_42 s_140003a10_33
#define s_142346000_43 s_140003a10_33
#define s_142346000_44 s_140003a10_33
#define s_142346000_45 s_140124760_42
#define s_142346000_46 s_14002eb40_36
#define s_142346000_47 s_140003a10_33
#define s_142346000_49 s_140003a10_33
#define s_142346000_50 s_140003a10_33

#define FD_SLOTS_class_1462f38f0 FD_SLOTS_class_1461b47f0 \
    fn_t vf5; \
    fn_t vf6;
struct class_1462f38f0_vtbl { FD_SLOTS_class_1462f38f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f38f0_vtbl) == 56, "");
#define FD_FIELDS_class_1462f38f0 FD_FIELDS_class_1461b47f0 \
    uint8_t _pad_0x34[4]; \
    uint64_t f0x38_64; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint64_t f0x48_64; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[20]; \
    uint32_t f0x68_32; \
    uint8_t f0x6c_8; \
    uint8_t f0x6d_8; \
    uint8_t f0x6e_8;
struct class_1462f38f0 { union { struct class_1462f38f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f38f0 
#ifdef __cplusplus
struct class_1462f38f0 * ctor(uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint8_t a10); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f38f0) == 111, "");
struct s_142346000_37 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2];
    uint8_t f0x12_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142346000_37) == 19, "");
struct s_142346000_48 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142346000_48) == 72, "");
struct s_1423467c0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423467c0_32) == 56, "");
struct s_1423468a0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423468a0_32) == 56, "");
#define s_142346990_0 class_1461b4b90
#define s_142346000_0 class_1462f38f0
#define s_142346790_0 class_1462f38f0
#define s_1423467c0_0 class_1462f38f0
#define s_1423468a0_0 class_1462f38f0

struct class_1461b4b90;
struct class_1462f38f0;

extern const uint8_t g_1462f38f0[];
extern uint32_t g_146864048;

int8_t class_1461b4b90__vf3(uint64_t a1, void *a2);
void *class_1461b4b90__vf4(uint64_t a1, void *a2);
int8_t class_1462f38f0__vf0(uint64_t a1, void *a2);
void *class_1462f38f0__vf1(uint64_t a1, void *a2);
void sub_142346000(struct class_1462f38f0 *a1);
int8_t sub_142346790(struct class_1462f38f0 *a1);
void *sub_1423467c0(struct class_1462f38f0 *a1);
void *sub_1423468a0(struct class_1462f38f0 *a1);
void sub_142346980(void *a1);
void sub_142346990(struct class_1461b4b90 *a1);
void sub_142346ae0(struct class_1461b4b90 *a1);
void sub_142346b50(void *a1);

#ifdef __cplusplus
}
#endif
