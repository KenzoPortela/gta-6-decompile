#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_143640ba0.h"

#define FD_SLOTS_class_146484010 FD_SLOTS_class_14647e230
struct class_146484010_vtbl { FD_SLOTS_class_146484010 } __attribute__((packed));
_Static_assert(sizeof(struct class_146484010_vtbl) == 32, "");
#define FD_FIELDS_class_146484010 FD_FIELDS_class_14647e230 \
    uint8_t _pad_0x8[24]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[12];
struct class_146484010 { union { struct class_146484010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146484010 
#ifdef __cplusplus
uint64_t vf1(struct s_143640860_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146484010) == 48, "");

struct class_146484010;

extern const uint8_t g_146484010[];

struct class_146484010 *sub_143640e50(void);

#ifdef __cplusplus
}
#endif
