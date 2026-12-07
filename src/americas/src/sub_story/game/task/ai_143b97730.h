#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_143b97260.h"

#define FD_SLOTS_class_1465313d0 FD_SLOTS_class_146531508
struct class_1465313d0_vtbl { FD_SLOTS_class_1465313d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465313d0_vtbl) == 16, "");
#define FD_FIELDS_class_1465313d0 FD_FIELDS_class_146531508 \
    uint8_t _pad_0x28[32]; \
    uint64_t f0x48_64; \
    uint32_t f0x50_32; \
    uint16_t f0x54_16; \
    uint8_t _pad_0x56[50];
struct class_1465313d0 { union { struct class_1465313d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465313d0 
#ifdef __cplusplus
struct class_1465313d0 * ctor(); struct class_1465313d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465313d0) == 136, "");

struct class_1465313d0;

struct class_1465313d0 *sub_143b97730(void);

#ifdef __cplusplus
}
#endif
