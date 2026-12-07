#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"

#define FD_SLOTS_class_1466418b0 FD_SLOTS_class_146641260
struct class_1466418b0_vtbl { FD_SLOTS_class_1466418b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466418b0_vtbl) == 24, "");
#define FD_FIELDS_class_1466418b0 FD_FIELDS_class_146641260 \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint16_t f0x1c_16; \
    uint8_t f0x1e_8; \
    uint8_t _pad_0x1f[1];
struct class_1466418b0 { union { struct class_1466418b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466418b0 
#ifdef __cplusplus
struct class_1466418b0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466418b0) == 32, "");

struct class_1466418b0;

struct class_1466418b0 *sub_144617260(void);

#ifdef __cplusplus
}
#endif
