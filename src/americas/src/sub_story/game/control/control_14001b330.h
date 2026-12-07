#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_1465e69a0 FD_SLOTS_class_146209118 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27;
struct class_1465e69a0_vtbl { FD_SLOTS_class_1465e69a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e69a0_vtbl) == 224, "");
#define FD_SLOTS_class_146681060 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146681060_vtbl { FD_SLOTS_class_146681060 } __attribute__((packed));
_Static_assert(sizeof(struct class_146681060_vtbl) == 72, "");
#define FD_SLOTS_class_146681330 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146681330_vtbl { FD_SLOTS_class_146681330 } __attribute__((packed));
_Static_assert(sizeof(struct class_146681330_vtbl) == 72, "");
#define FD_FIELDS_class_1465e69a0 FD_FIELDS_class_146209118
struct class_1465e69a0 { union { struct class_1465e69a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e69a0 
#ifdef __cplusplus
struct class_1465e69a0 * ctor(struct class_1465e68c0 *a2); struct class_1465e69a0 * deleting_dtor(uint32_t a2); uint64_t sub_144383a00(); uint64_t vf10(); uint64_t vf11(uint64_t a2); uint64_t vf16(); uint64_t vf17(); uint64_t vf21(uint64_t a2); uint64_t vf22(uint64_t a2); uint64_t vf27(uint64_t a2, uint64_t a3); uint64_t vf6(uint64_t a2); uint64_t vf7(uint64_t a2); uint64_t vf8(); uint64_t vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e69a0) == 408, "");
#define FD_FIELDS_class_146681060 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146681060 { union { struct class_146681060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146681060 
#ifdef __cplusplus
int8_t vf4(struct s_1401b3800_1 *a2); int8_t vf6(void *a2, void *a3); struct class_146681060 * ctor(); struct class_146681060 * ctor(uint64_t x1); struct class_146681060 * vf0(uint32_t a2); struct class_146681060 * vf2(); uint128_t vf3(void *a2); uint64_t vf7(void *a2, void *a3); void sub_14001b430(); void sub_14002b2c0(float a2); void sub_1443759a0(void *a2); void sub_1443759b0(struct s_140025b20_2 *a2); void sub_144375a60(struct s_140025b20_2 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146681060) == 32, "");
#define FD_FIELDS_class_146681330 \
    uint8_t _pad_0x8[40]; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[52]; \
    uint32_t f0x70_32; \
    uint8_t _pad_0x74[4]; \
    uint32_t f0x78_32; \
    uint8_t _pad_0x7c[20]; \
    uint32_t f0x90_32; \
    uint8_t _pad_0x94[12];
struct class_146681330 { union { struct class_146681330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146681330 
#ifdef __cplusplus
int8_t vf5(void *a2); int8_t vf6(void *a2, void *a3); struct class_146681330 * ctor(); struct class_146681330 * ctor(uint64_t x1); struct class_146681330 * vf2(); uint64_t vf3(void *a2); uint64_t vf7(void *a2, void *a3); void sub_14001b440();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146681330) == 160, "");
struct s_14001b4c0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14001b4c0_32) == 40, "");

struct class_1465e69a0;
struct class_146681060;
struct class_146681330;

extern const uint8_t g_1465e5bd0[];
extern const uint8_t g_1465e5bd4[];
extern const uint8_t g_1465e5bd8[];

void sub_14001b330(void *a1, void *a2);
void sub_14001b3b0(void *a1, struct class_146681060 *a2, void *a3);
int8_t sub_14001b4b0(void *a1, void *a2, void *a3);
uint64_t class_1465e69a0__vf4(struct class_1465e69a0 *self, void *a2);
void *sub_14001b5d0(void *a1, void *a2, void *a3, void *a4);
void *sub_14001b6c0(void *a1, void *a2, void *a3, void *a4, uint64_t a5);
void sub_14001b7d0(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
