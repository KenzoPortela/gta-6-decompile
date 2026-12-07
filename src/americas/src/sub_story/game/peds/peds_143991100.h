#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#define s_143991100_33 s_140001140_32
#define s_143991100_34 s_140003730_35

#define FD_SLOTS_class_14651fdb0 FD_SLOTS_class_14655e4e0
struct class_14651fdb0_vtbl { FD_SLOTS_class_14651fdb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651fdb0_vtbl) == 64, "");
#define FD_FIELDS_class_14651fdb0 FD_FIELDS_class_14655e4e0 \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64;  \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32;
struct class_14651fdb0 { union { struct class_14651fdb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651fdb0 
#ifdef __cplusplus
struct class_14651fdb0 * vf0(uint32_t a2); struct class_14651fdb0 * vf4(); void vf5(struct s_140ddc690_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651fdb0) == 64, "");
struct s_143991100_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143991100_32) == 132, "");

struct class_14651fd90;
struct class_14651fdb0;

extern const uint8_t g_14651fdb0[];


#ifdef __cplusplus
}
#endif
