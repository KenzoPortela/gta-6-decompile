#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_141293ec0.h"

#define FD_SLOTS_class_1463acfb0 FD_SLOTS_class_1463a1e70
struct class_1463acfb0_vtbl { FD_SLOTS_class_1463acfb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463acfb0_vtbl) == 48, "");
#define FD_FIELDS_class_1463acfb0 FD_FIELDS_class_1463a1e70 \
    uint8_t _pad_0xc[20]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[36];
struct class_1463acfb0 { union { struct class_1463acfb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463acfb0 
#ifdef __cplusplus
void * vf3(void *a2, struct s_142f019d0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463acfb0) == 72, "");

struct class_1463acfb0;

extern const uint8_t g_1463acfb0[];

void sub_142f01990(uint64_t a1, struct class_1463acfb0 *a2);

#ifdef __cplusplus
}
#endif
