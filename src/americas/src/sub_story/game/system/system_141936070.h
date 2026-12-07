#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_140b0af20.h"
#define s_1419363b0_32 s_14001bd40_0
#define s_1419363b0_1 s_14019c3e0_33
#define s_1419363b0_2 s_1406052b0_33
#define s_141936070_1 s_140605270_1

#define FD_SLOTS_class_14669fb60 FD_SLOTS_class_14669fae0
struct class_14669fb60_vtbl { FD_SLOTS_class_14669fb60 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669fb60_vtbl) == 88, "");
#define FD_FIELDS_class_14669fb60 FD_FIELDS_class_14669fae0 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[8]; \
    uint32_t f0x2c_32; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4]; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4]; \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4]; \
    uint32_t f0x60_32; \
    uint32_t f0x64_32; \
    uint32_t f0x68_32; \
    uint8_t _pad_0x6c[388]; \
    uint64_t f0x1f0_64; \
    uint32_t f0x1f8_32; \
    uint8_t _pad_0x1fc[4]; \
    uint64_t f0x200_64;  \
    uint8_t _pad_0x208[104];
struct class_14669fb60 { union { struct class_14669fb60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669fb60 
#ifdef __cplusplus
struct class_14669fb60 * deleting_dtor(uint64_t a2); uint128_t vf8(struct s_140006c10_32 *a2); void vf1(struct s_140605270_1 *a2); void vf4(struct s_1421316a0_1 *a2); void vf7(struct s_140605270_1 *a2); void vf9(struct class_146696f80 *a2, struct s_142131700_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669fb60) == 624, "");
#define s_141936070_32 class_146696f80
#define s_1419363b0_33 class_146699e40

struct class_14669fb60;
struct s_140605270_1;
struct s_14019c3e0_33;
struct s_1406052b0_33;

void sub_1419363b0(struct class_14669fb60 *a1, struct s_1419363b0_1 *a2, struct s_1419363b0_2 *a3, int32_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
