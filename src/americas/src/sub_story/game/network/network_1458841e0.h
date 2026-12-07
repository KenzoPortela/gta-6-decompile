#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"

#define FD_SLOTS_class_1465b6230 FD_SLOTS_class_146641260
struct class_1465b6230_vtbl { FD_SLOTS_class_1465b6230 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b6230_vtbl) == 24, "");
#define FD_FIELDS_class_1465b6230 FD_FIELDS_class_146641260 \
    uint8_t _pad_0xc[68]; \
    uint64_t f0x50_64; \
    uint32_t f0x58_32;
struct class_1465b6230 { union { struct class_1465b6230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b6230 
#ifdef __cplusplus
struct class_1465b6230 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b6230) == 92, "");

struct class_1465b6230;
struct class_1465b8eb0;
struct class_1466466a0;

extern const uint8_t g_1465b6230[];


#ifdef __cplusplus
}
#endif
