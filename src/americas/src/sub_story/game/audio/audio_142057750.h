#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_142057750_1 s_140086830_43
#define s_142057750_32 s_140001440_32
#define s_142057750_34 s_1402c8600_2

#define FD_SLOTS_class_14650bf40 FD_SLOTS_class_14650a740
struct class_14650bf40_vtbl { FD_SLOTS_class_14650bf40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650bf40_vtbl) == 80, "");
#define FD_FIELDS_class_14650bf40 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t f0x15_8; \
    uint8_t _pad_0x16[2];
struct class_14650bf40 { union { struct class_14650bf40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650bf40 
#ifdef __cplusplus
int32_t vf5(struct s_140086830_43 *a2); struct class_14650bf40 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650bf40) == 24, "");
struct s_142057750_33 {
    uint8_t _pad_0x0[652];
    uint32_t f0x28c_32;
    uint8_t _pad_0x290[960];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142057750_33) == 1624, "");
struct s_142057750_35 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142057750_35) == 21, "");

struct class_14650bf40;
struct s_140086830_43;


#ifdef __cplusplus
}
#endif
