#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1442ac870.h"

#define FD_SLOTS_class_1465d9440 FD_SLOTS_class_1465d10c0
struct class_1465d9440_vtbl { FD_SLOTS_class_1465d9440 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d9440_vtbl) == 56, "");
#define FD_FIELDS_class_1465d9440 FD_FIELDS_class_1465d10c0 \
    uint8_t _pad_0x14[4]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1465d9440 { union { struct class_1465d9440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d9440 
#ifdef __cplusplus
uint64_t vf1(struct s_14002dec0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d9440) == 32, "");

struct class_1465d9440;

extern const uint8_t g_1465d9440[];

struct class_1465d9440 *sub_1442adff0(void);
void sub_1442ae030(uint64_t a1, struct class_1465d9440 *a2);

#ifdef __cplusplus
}
#endif
