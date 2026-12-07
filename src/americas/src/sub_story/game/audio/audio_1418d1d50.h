#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_143b97260.h"

#define FD_SLOTS_class_1465313c0 FD_SLOTS_class_146531508
struct class_1465313c0_vtbl { FD_SLOTS_class_1465313c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465313c0_vtbl) == 16, "");
#define FD_FIELDS_class_1465313c0 FD_FIELDS_class_146531508 \
    uint32_t f0x28_32; \
    uint16_t f0x2c_16; \
    uint8_t _pad_0x2e[18]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint64_t f0x48_64; \
    uint8_t _pad_0x50[72];
struct class_1465313c0 { union { struct class_1465313c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465313c0 
#ifdef __cplusplus
struct class_1465313c0 * ctor(); struct class_1465313c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465313c0) == 152, "");

struct class_1465313c0;

extern const uint8_t g_1465313c0[];

void sub_1418d1d50(uint64_t a1, struct class_1465313c0 *a2);

#ifdef __cplusplus
}
#endif
