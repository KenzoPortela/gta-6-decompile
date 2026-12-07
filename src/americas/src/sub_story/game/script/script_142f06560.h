#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_141293ec0.h"

#define FD_SLOTS_class_1463acdc0 FD_SLOTS_class_1463a1e70
struct class_1463acdc0_vtbl { FD_SLOTS_class_1463acdc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463acdc0_vtbl) == 48, "");
#define FD_FIELDS_class_1463acdc0 FD_FIELDS_class_1463a1e70 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;
struct class_1463acdc0 { union { struct class_1463acdc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463acdc0 
#ifdef __cplusplus
struct class_1463acdc0 * deleting_dtor(uint32_t a2); void * vf3(void *a2, struct s_142f065f0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463acdc0) == 40, "");

struct class_1463acdc0;

extern const uint8_t g_1463acdc0[];

void sub_142f06560(uint64_t a1, struct class_1463acdc0 *a2);

#ifdef __cplusplus
}
#endif
