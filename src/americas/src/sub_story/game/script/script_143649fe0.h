#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141bc1bb0.h"

#define FD_SLOTS_class_1464837c0 FD_SLOTS_class_14647d290
struct class_1464837c0_vtbl { FD_SLOTS_class_1464837c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464837c0_vtbl) == 40, "");
#define FD_FIELDS_class_1464837c0 FD_FIELDS_class_14647d290 \
    uint8_t _pad_0x12[6]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1464837c0 { union { struct class_1464837c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464837c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464837c0) == 32, "");

struct class_1464837c0;

extern const uint8_t g_1464837c0[];

struct class_1464837c0 *sub_143649fe0(void);

#ifdef __cplusplus
}
#endif
