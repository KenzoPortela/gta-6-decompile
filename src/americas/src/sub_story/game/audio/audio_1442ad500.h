#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1442ac870.h"

#define FD_SLOTS_class_1465d1250 FD_SLOTS_class_1465d10c0
struct class_1465d1250_vtbl { FD_SLOTS_class_1465d1250 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1250_vtbl) == 56, "");
#define FD_FIELDS_class_1465d1250 FD_FIELDS_class_1465d10c0 \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t f0x1c_8; \
    uint8_t _pad_0x1d[3];
struct class_1465d1250 { union { struct class_1465d1250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d1250 
#ifdef __cplusplus
__regs_t vf1(struct s_14002dec0_36 *a2); struct class_1465d1250 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d1250) == 32, "");

struct class_1465d1250;

extern const uint8_t g_1465d1250[];

struct class_1465d1250 *sub_1442ad500(void);
void sub_1442ad530(uint64_t a1, struct class_1465d1250 *a2);

#ifdef __cplusplus
}
#endif
