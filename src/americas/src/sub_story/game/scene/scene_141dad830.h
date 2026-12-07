#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"

#define FD_SLOTS_class_1466d73e0 FD_SLOTS_class_146727710
struct class_1466d73e0_vtbl { FD_SLOTS_class_1466d73e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d73e0_vtbl) == 24, "");
#define FD_FIELDS_class_1466d73e0 FD_FIELDS_class_146727710 \
    uint8_t _pad_0xf8[5240]; \
    uint64_t f0x1570_64; \
    uint8_t _pad_0x1578[528];
struct class_1466d73e0 { union { struct class_1466d73e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d73e0 
#ifdef __cplusplus
struct class_1466d73e0 * ctor(); struct class_1466d73e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d73e0) == 6024, "");

struct class_1466d73e0;

extern const uint8_t g_1466d73e0[];


#ifdef __cplusplus
}
#endif
