#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1436410b0.h"

#define FD_SLOTS_class_146483fd0 FD_SLOTS_class_14647e210
struct class_146483fd0_vtbl { FD_SLOTS_class_146483fd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146483fd0_vtbl) == 32, "");
#define FD_FIELDS_class_146483fd0 FD_FIELDS_class_14647e210 \
    uint8_t _pad_0x8[24]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[12];
struct class_146483fd0 { union { struct class_146483fd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146483fd0 
#ifdef __cplusplus
uint64_t vf1(struct s_143640860_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146483fd0) == 48, "");

struct class_146483fd0;

extern const uint8_t g_146483fd0[];

struct class_146483fd0 *sub_1436411c0(void);
void sub_143641200(uint64_t a1, struct class_146483fd0 *a2);

#ifdef __cplusplus
}
#endif
