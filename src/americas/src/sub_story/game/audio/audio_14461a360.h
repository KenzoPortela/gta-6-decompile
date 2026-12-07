#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"

#define FD_SLOTS_class_146640038 FD_SLOTS_class_146640048
struct class_146640038_vtbl { FD_SLOTS_class_146640038 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640038_vtbl) == 16, "");
#define FD_FIELDS_class_146640038 FD_FIELDS_class_146640048 \
    uint8_t _pad_0x2d[3]; \
    uint64_t f0x30_64;  \
    uint16_t f0x38_16; \
    uint8_t _pad_0x3a[2]; \
    uint32_t f0x3c_32; \
    uint8_t _pad_0x40[32];
struct class_146640038 { union { struct class_146640038_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640038 
#ifdef __cplusplus
struct class_146640038 * ctor(); struct class_146640038 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640038) == 96, "");

struct class_146640038;

struct class_146640038 *sub_14461a360(void);

#ifdef __cplusplus
}
#endif
