#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#define s_140a72d80_0 s_1400016d0_33
#define s_140a737d0_39 s_140090fb0_0
#define s_140a725b0_0 s_140117d30_32
#define s_140a72910_0 s_140117d30_32
#define s_140a725b0_32 s_140321750_0
#define s_140a72a10_0 s_1404f8150_0
#define s_140a72ca0_1 s_1404f8150_0
#define s_140a725b0_33 s_14001cf20_0
#define s_140a72760_0 s_1401180c0_34
#define s_140a72780_32 s_14047bc20_34
#define s_140a728a0_0 s_140a727c0_32
#define s_140a72910_32 s_140001440_34
#define s_140a72a10_32 s_14004cb50_0
#define s_140a72ca0_32 s_140002320_36
#define s_140a72d80_32 s_14001cf20_0
#define s_140a72d80_34 s_140036d30_32
#define s_140a72d80_36 s_140080cb0_32
#define s_140a732d0_32 s_1400019e0_34
#define s_140a737d0_32 s_140001550_32
#define s_140a737d0_34 s_140005a50_0
#define s_140a737d0_35 s_1400019e0_34
#define s_140a737d0_36 s_140003a10_33
#define s_140a737d0_37 s_14011b010_33
#define s_140a737d0_38 s_140003a10_33
#define s_140a737d0_40 s_140003a10_33
#define s_140a737d0_41 s_140003a10_33
#define s_140a74200_0 s_140245e50_32
#define s_140a74280_32 s_14000b5b0_33
#define s_140a87760_3 s_140090fb0_0
#define s_140e3c0c0_0 s_140321750_0
#define s_141292f10_2 s_140090fb0_0
#define s_141dffd00_0 s_140090fb0_0
#define s_145456db0_0 s_140090fb0_0

#define FD_SLOTS_class_1463fad20 \
    fn_t vf0;
struct class_1463fad20_vtbl { FD_SLOTS_class_1463fad20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fad20_vtbl) == 8, "");
#define FD_SLOTS_class_1463fad30 FD_SLOTS_class_1463fbe50
struct class_1463fad30_vtbl { FD_SLOTS_class_1463fad30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fad30_vtbl) == 1088, "");
#define FD_SLOTS_class_1463fb190 FD_SLOTS_class_1463fbe50
struct class_1463fb190_vtbl { FD_SLOTS_class_1463fb190 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fb190_vtbl) == 1088, "");
#define FD_SLOTS_class_1463fb5d0 FD_SLOTS_class_1463fbe50
struct class_1463fb5d0_vtbl { FD_SLOTS_class_1463fb5d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fb5d0_vtbl) == 1088, "");
#define FD_SLOTS_class_1463fdab0 FD_SLOTS_class_1463fbe50
struct class_1463fdab0_vtbl { FD_SLOTS_class_1463fdab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463fdab0_vtbl) == 1088, "");
#define FD_FIELDS_class_1463fad20 \
    uint8_t _pad_0x8[32]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint16_t f0x30_16; \
    uint8_t _pad_0x32[22]; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[16]; \
    uint64_t f0x5c_64;
struct class_1463fad20 { union { struct class_1463fad20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fad20 
#ifdef __cplusplus
struct class_1463fad20 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fad20) == 100, "");
#define FD_FIELDS_class_1463fad30 FD_FIELDS_class_1463fbe50
struct class_1463fad30 { union { struct class_1463fad30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fad30 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); int8_t vf32(uint32_t a2); struct class_1463fad30 * ctor(uint32_t a2, struct s_140090fb0_0 *a3); struct class_1463fad30 * deleting_dtor(uint32_t a2); struct class_1463fad30 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fad30) == 2936, "");
#define FD_FIELDS_class_1463fb190 FD_FIELDS_class_1463fbe50
struct class_1463fb190 { union { struct class_1463fb190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fb190 
#ifdef __cplusplus
int32_t vf118(uint32_t a2, uint32_t a3); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int8_t vf32(uint32_t a2, struct s_1400189b0_35 *a3); struct class_1463fb190 * ctor(uint32_t a2, struct s_140090fb0_0 *a3); struct class_1463fb190 * deleting_dtor(uint32_t a2); struct class_1463fb190 * vf4(); uint64_t vf31(); void vf94(); void vf95();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fb190) == 2936, "");
#define FD_FIELDS_class_1463fb5d0 FD_FIELDS_class_1463fbe50
struct class_1463fb5d0 { union { struct class_1463fb5d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fb5d0 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); int8_t vf28(); struct class_1463fb5d0 * ctor(uint32_t a2, struct s_140090fb0_0 *a3); struct class_1463fb5d0 * deleting_dtor(uint32_t a2); struct class_1463fb5d0 * vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fb5d0) == 2936, "");
#define FD_FIELDS_class_1463fdab0 FD_FIELDS_class_1463fbe50
struct class_1463fdab0 { union { struct class_1463fdab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463fdab0 
#ifdef __cplusplus
int32_t vf121(); int32_t vf27(int32_t a2, uint32_t a3); int32_t vf28(); int32_t vf54(void *a2); int8_t vf94(); struct class_1463fdab0 * ctor(uint32_t a2, struct s_140090fb0_0 *a3, uint8_t a4); struct class_1463fdab0 * vf4(); uint64_t vf31(); uint64_t vf95(); void vf33(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463fdab0) == 2936, "");
struct s_140a725b0_34 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a725b0_34) == 48, "");
struct s_140a725b0_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a725b0_35) == 16, "");
struct s_140a727c0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[39];
    uint8_t f0x2f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a727c0_32) == 48, "");
struct s_140a73290_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[48];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a73290_0) == 80, "");
struct s_140a732d0_33 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[120];
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a732d0_33) == 336, "");
struct s_140a737d0_33 {
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[19];
    uint32_t f0x44_32;
    uint8_t _pad_0x48[12];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a737d0_33) == 88, "");
struct s_140a74200_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[52];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a74200_32) == 80, "");
struct s_140a74280_0 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[1220];
    uint64_t f0x598_64;
    uint8_t _pad_0x5a0[288];
    uint64_t f0x6c0_64;
    uint64_t f0x6c8_64;
    uint8_t _pad_0x6d0[1156];
    uint32_t f0xb54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a74280_0) == 2904, "");
struct s_140a74280_1 {
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[19];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[14];
    uint8_t f0x6e_8;
    uint8_t f0x6f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a74280_1) == 112, "");
#define s_140a72a10_34 class_1463fad30
#define s_140a732d0_1 class_1463fc300
#define s_140a725b0_36 class_146628a10
#define s_140a72a10_33 class_146628a10
#define s_140a72d80_33 class_146628a10
#define s_140a72d80_35 class_146628a10

struct class_1463fc300;
struct class_146519000;
struct s_140117d30_32;
struct s_1401180c0_34;
struct s_140a727c0_32;
struct s_140117d30_32;
struct s_1404f8150_0;
struct s_1404f8150_0;
struct s_1400016d0_33;
struct s_140a73290_0;
#define s_140a732d0_1 class_1463fc300
struct class_1463fc300;
struct s_140245e50_32;
struct s_140a74280_0;
struct s_140a74280_1;
struct s_140090fb0_0;
struct s_140321750_0;
struct s_140090fb0_0;
struct s_140090fb0_0;
struct s_140090fb0_0;

extern const v256_t g_1461702a0;
extern const uint8_t g_1463fc300[];
extern const uint8_t g_1463fc740[];
extern const uint8_t g_146519000[];
extern uint32_t g_149dc5d04;
extern uint32_t g_14a951bf8;
extern uint8_t g_14a95501e;
extern uint8_t g_14a95501f;
extern uint64_t g_14ab7f7c0;

void *sub_140a725b0(struct s_140a725b0_0 *a1, uint8_t a2);
void sub_140a72760(struct s_140a72760_0 *a1);
void sub_140a72780(struct s_140e3c0c0_0 *a1, uint32_t a2);
void *sub_140a727c0(uint16_t a1, void *a2, void *a3, struct s_140a87760_3 *a4, uint8_t a5, uint8_t a6, uint8_t a7);
float sub_140a728a0(struct s_140a728a0_0 *a1, struct s_145456db0_0 *a2);
int8_t sub_140a72910(struct s_140a72910_0 *a1, void *a2, void *a3, void *a4);
void *sub_140a72a10(struct s_140a72a10_0 *a1, float a2);
struct class_1463fc300 *sub_140a72ca0(struct class_1463fc300 *a1, struct s_140a72ca0_1 *a2);
void *sub_140a72d80(struct s_140a72d80_0 *a1, struct s_140a732d0_1 *a2, struct s_141dffd00_0 *a3, uint16_t a4, uint8_t a5);
uint64_t sub_140a73290(struct s_140a73290_0 *a1, uint16_t a2);
uint64_t sub_140a74200(struct s_140a74200_0 *a1, uint16_t a2, int32_t a3);
void sub_140a74280(struct s_140a74280_0 *a1, struct s_140a74280_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
