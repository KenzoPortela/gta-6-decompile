#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14460a120.h"

#define FD_SLOTS_class_14664d470 FD_SLOTS_class_146644060
struct class_14664d470_vtbl { FD_SLOTS_class_14664d470 } __attribute__((packed));
_Static_assert(sizeof(struct class_14664d470_vtbl) == 88, "");
#define FD_FIELDS_class_14664d470 FD_FIELDS_class_146644060 \
    uint8_t _pad_0x1a[6];
struct class_14664d470 { union { struct class_14664d470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14664d470 
#ifdef __cplusplus
int32_t vf4(struct s_14004dc20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14664d470) == 32, "");

struct class_14664d470;

extern const uint8_t g_14664d470[];

struct class_14664d470 *sub_14460b100(void);

#ifdef __cplusplus
}
#endif
