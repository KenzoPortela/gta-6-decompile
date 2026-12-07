#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_141d253c0.h"
#define s_1418be380_1 s_14007cb10_16

#define FD_SLOTS_class_1465d00e0 FD_SLOTS_class_1465d0090
struct class_1465d00e0_vtbl { FD_SLOTS_class_1465d00e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d00e0_vtbl) == 72, "");
#define FD_FIELDS_class_1465d00e0 FD_FIELDS_class_1465d0090 \
    uint8_t _pad_0x20[12]; \
    uint32_t f0x2c_32; \
    uint8_t _pad_0x30[12]; \
    uint32_t f0x3c_32; \
    uint8_t f0x40_8; \
    uint8_t _pad_0x41[3]; \
    uint32_t f0x44_32; \
    uint8_t f0x48_8; \
    uint8_t _pad_0x49[7];
struct class_1465d00e0 { union { struct class_1465d00e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d00e0 
#ifdef __cplusplus
struct class_1465cfc30 * vf1(struct s_14007cb10_16 *a2); struct class_1465d00e0 * ctor(); struct class_1465d00e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d00e0) == 80, "");
#define s_1418be2e0_32 class_146628a10

struct class_1465cfc30;
struct class_1465d00e0;
struct s_14007cb10_16;

extern const uint8_t g_1465cfc30[];


#ifdef __cplusplus
}
#endif
