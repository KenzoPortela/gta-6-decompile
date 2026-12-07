#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_141d253c0.h"
#define s_141806430_1 s_14007cb10_16

#define FD_SLOTS_class_1465d0180 FD_SLOTS_class_1465d0090
struct class_1465d0180_vtbl { FD_SLOTS_class_1465d0180 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0180_vtbl) == 72, "");
#define FD_FIELDS_class_1465d0180 FD_FIELDS_class_1465d0090 \
    uint64_t f0x20_64;  \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint64_t f0x30_64; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64; \
    uint8_t _pad_0x48[1]; \
    uint32_t f0x49_32; \
    uint16_t f0x4d_16; \
    uint8_t _pad_0x4f[17]; \
    uint16_t f0x60_16; \
    uint8_t _pad_0x62[2]; \
    uint32_t f0x64_32; \
    uint8_t f0x68_8; \
    uint8_t _pad_0x69[7];
struct class_1465d0180 { union { struct class_1465d0180_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d0180 
#ifdef __cplusplus
struct class_1465cfd10 * vf1(struct s_14007cb10_16 *a2); struct class_1465d0180 * ctor(); struct class_1465d0180 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0180) == 112, "");
#define s_141806390_32 class_146628a10

struct class_1465cfd10;
struct class_1465d0180;
struct s_14007cb10_16;

extern const uint8_t g_1465cfd10[];
extern const uint8_t g_1465d24b0[];


#ifdef __cplusplus
}
#endif
