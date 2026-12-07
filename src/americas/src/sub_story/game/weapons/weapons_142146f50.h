#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146718a40 FD_SLOTS_class_1463cd890
struct class_146718a40_vtbl { FD_SLOTS_class_146718a40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146718a40_vtbl) == 392, "");
#define FD_FIELDS_class_146718a40 FD_FIELDS_class_1463cd890 \
    uint32_t f0x98_32; \
    uint8_t _pad_0x9c[4];
struct class_146718a40 { union { struct class_146718a40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146718a40 
#ifdef __cplusplus
void vf41(uint64_t a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146718a40) == 160, "");

struct class_146718a40;

extern const uint8_t g_146718a40[];

struct class_146718a40 *sub_142146f50(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
