#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_141370f40.h"

#define FD_SLOTS_class_1461f5d10 FD_SLOTS_class_1461f5ce0
struct class_1461f5d10_vtbl { FD_SLOTS_class_1461f5d10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f5d10_vtbl) == 40, "");
#define FD_SLOTS_class_1461f5d40 FD_SLOTS_class_1461f5ce0
struct class_1461f5d40_vtbl { FD_SLOTS_class_1461f5d40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f5d40_vtbl) == 40, "");
#define FD_FIELDS_class_1461f5d10 FD_FIELDS_class_1461f5ce0 \
    uint32_t f0x290_32; \
    uint8_t f0x294_8; \
    uint8_t _pad_0x295[19];
struct class_1461f5d10 { union { struct class_1461f5d10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f5d10 
#ifdef __cplusplus
struct class_1461f5d10 * ctor(); struct class_1461f5d10 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f5d10) == 680, "");
#define FD_FIELDS_class_1461f5d40 FD_FIELDS_class_1461f5ce0 \
    uint64_t f0x290_64; \
    uint64_t f0x298_64;  \
    uint8_t _pad_0x2a0[480]; \
    uint64_t f0x480_64; \
    uint8_t _pad_0x488[2]; \
    uint16_t f0x48a_16; \
    uint8_t _pad_0x48c[148]; \
    uint64_t f0x520_64;  \
    uint8_t _pad_0x528[24];
struct class_1461f5d40 { union { struct class_1461f5d40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f5d40 
#ifdef __cplusplus
struct class_1461f5d40 * ctor(); struct class_1461f5d40 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f5d40) == 1344, "");

struct class_1461f5d40;

extern const uint8_t g_1461f5d40[];

struct class_1461f5d40 *sub_141618230(void);

#ifdef __cplusplus
}
#endif
