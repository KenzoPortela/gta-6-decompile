#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_141293ec0.h"

#define FD_SLOTS_class_1463ad040 FD_SLOTS_class_1463a1e70
struct class_1463ad040_vtbl { FD_SLOTS_class_1463ad040 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ad040_vtbl) == 48, "");
#define FD_FIELDS_class_1463ad040 FD_FIELDS_class_1463a1e70 \
    uint8_t _pad_0xc[12]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1463ad040 { union { struct class_1463ad040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ad040 
#ifdef __cplusplus
void * vf3(void *a2, struct s_142f01020_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ad040) == 32, "");

struct class_1463ad040;

extern const uint8_t g_1463ad040[];

struct class_1463ad040 *sub_142f00fb0(void);
void sub_142f00ff0(uint64_t a1, struct class_1463ad040 *a2);

#ifdef __cplusplus
}
#endif
