#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_141293ec0.h"

#define FD_SLOTS_class_1463acf80 FD_SLOTS_class_1463a1e70
struct class_1463acf80_vtbl { FD_SLOTS_class_1463acf80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463acf80_vtbl) == 48, "");
#define FD_FIELDS_class_1463acf80 FD_FIELDS_class_1463a1e70 \
    uint8_t _pad_0xc[12]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint32_t f0x28_32; \
    uint32_t f0x2c_32; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32;
struct class_1463acf80 { union { struct class_1463acf80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463acf80 
#ifdef __cplusplus
void * vf3(void *a2, struct s_142f03950_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463acf80) == 64, "");

struct class_1463acf80;

extern const uint8_t g_1463acf80[];

struct class_1463acf80 *sub_142f038c0(void);
void sub_142f03910(uint64_t a1, struct class_1463acf80 *a2);

#ifdef __cplusplus
}
#endif
