#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d5130.h"

#define FD_SLOTS_class_1466933d0 FD_SLOTS_class_14668c740
struct class_1466933d0_vtbl { FD_SLOTS_class_1466933d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466933d0_vtbl) == 40, "");
#define FD_FIELDS_class_1466933d0 FD_FIELDS_class_14668c740 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_1466933d0 { union { struct class_1466933d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466933d0 
#ifdef __cplusplus
struct class_1466933d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466933d0) == 32, "");

struct class_1466933d0;

extern const uint8_t g_1466933d0[];

struct class_1466933d0 *sub_1448d56e0(void);
void sub_1448d5720(uint64_t a1, struct class_1466933d0 *a2);

#ifdef __cplusplus
}
#endif
