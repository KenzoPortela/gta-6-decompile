#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_1466945b0 FD_SLOTS_class_14671b360
struct class_1466945b0_vtbl { FD_SLOTS_class_1466945b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466945b0_vtbl) == 40, "");
#define FD_FIELDS_class_1466945b0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[1]; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64;
struct class_1466945b0 { union { struct class_1466945b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466945b0 
#ifdef __cplusplus
struct class_1466945b0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466945b0) == 72, "");

struct class_1466945b0;

extern const uint8_t g_1466945b0[];

struct class_1466945b0 *sub_1448bad60(void);
void sub_1448bada0(uint64_t a1, struct class_1466945b0 *a2);

#ifdef __cplusplus
}
#endif
