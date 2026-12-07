#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1436410b0.h"

#define FD_SLOTS_class_146483fb0 FD_SLOTS_class_14647e210
struct class_146483fb0_vtbl { FD_SLOTS_class_146483fb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146483fb0_vtbl) == 32, "");
#define FD_FIELDS_class_146483fb0 FD_FIELDS_class_14647e210 \
    uint8_t _pad_0x8[24]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[12];
struct class_146483fb0 { union { struct class_146483fb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146483fb0 
#ifdef __cplusplus
uint64_t vf1(struct s_143640860_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146483fb0) == 48, "");

struct class_146483fb0;

extern const uint8_t g_146483fb0[];

struct class_146483fb0 *sub_1436412c0(void);

#ifdef __cplusplus
}
#endif
