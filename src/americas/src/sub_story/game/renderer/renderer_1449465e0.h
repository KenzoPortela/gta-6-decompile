#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_144946690.h"

#define FD_SLOTS_class_1466a2390 FD_SLOTS_class_1466a22f0
struct class_1466a2390_vtbl { FD_SLOTS_class_1466a2390 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2390_vtbl) == 24, "");
#define FD_FIELDS_class_1466a2390 FD_FIELDS_class_1466a22f0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[36]; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[12];
struct class_1466a2390 { union { struct class_1466a2390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a2390 
#ifdef __cplusplus
struct class_1466982a0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2390) == 64, "");

struct class_1466a2390;

extern const uint8_t g_1466a2390[];

struct class_1466a2390 *sub_1449465e0(void);
void sub_144946640(uint64_t a1, struct class_1466a2390 *a2);

#ifdef __cplusplus
}
#endif
