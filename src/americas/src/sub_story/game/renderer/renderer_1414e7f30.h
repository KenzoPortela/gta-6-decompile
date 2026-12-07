#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_1414e81a0_0 s_140109540_0
#define s_1451d2260_0 s_140006410_0

#define FD_SLOTS_class_146675608 FD_SLOTS_class_146209118
struct class_146675608_vtbl { FD_SLOTS_class_146675608 } __attribute__((packed));
_Static_assert(sizeof(struct class_146675608_vtbl) == 8, "");
#define FD_FIELDS_class_146675608 FD_FIELDS_class_146209118
struct class_146675608 { union { struct class_146675608_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146675608 
#ifdef __cplusplus
struct class_146675608 * ctor(); struct class_146675608 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146675608) == 408, "");
struct s_1414e8340_32 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[1];
    uint8_t f0x2_8;
    uint8_t _pad_0x3[5];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e8340_32) == 40, "");
struct s_1414e8470_16 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e8470_16) == 48, "");
struct s_1414e8550_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[2];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e8550_0) == 104, "");
#define s_1414e82a0_0 class_1461cec50
#define s_1414e8030_0 class_146206980

struct class_1461cec50;
struct class_146206980;
struct class_146675608;
struct s_140109540_0;
struct s_1414e8470_16;
struct s_1414e8550_0;
struct s_140006410_0;

extern const uint8_t g_146675608[];

struct class_146206980 *sub_1414e7f30(uint64_t a1, void *a2);
struct class_146675608 *sub_1414e7fa0(uint64_t a1, void *a2);
int32_t sub_1414e8030(struct class_146206980 *a1, void *a2);
void *sub_1414e80f0(void *a1);
void sub_1414e8110(void *a1);
struct class_1461cec50 *sub_1414e8130(uint64_t a1, void *a2);
int8_t sub_1414e81a0(struct s_1414e81a0_0 *a1, struct s_1451d2260_0 *a2);
int32_t sub_1414e82a0(struct class_1461cec50 *a1, void *a2);
uint64_t sub_1414e8340(struct s_1451d2260_0 *a1, uint64_t a2);
struct s_1414e8470_16 *sub_1414e8470(struct s_1451d2260_0 *a1, uint64_t a2);
uint64_t sub_1414e8530(uint64_t a1, uint64_t a2);
uint64_t sub_1414e853f(uint64_t a1);
int32_t sub_1414e8550(struct s_1414e8550_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
