#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141a7c350.h"

#define FD_SLOTS_class_1466e55b0 FD_SLOTS_class_1466e5550
struct class_1466e55b0_vtbl { FD_SLOTS_class_1466e55b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e55b0_vtbl) == 48, "");
#define FD_FIELDS_class_1466e55b0 FD_FIELDS_class_1466e5550 \
    uint8_t _pad_0xa4[12];
struct class_1466e55b0 { union { struct class_1466e55b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e55b0 
#ifdef __cplusplus
struct class_14636d8a0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e55b0) == 176, "");
struct s_142cc6ce0_33 {
    uint8_t _pad_0x0[612];
    uint32_t f0x264_32;
    uint64_t f0x268_64;
    uint8_t _pad_0x270[14];
    uint8_t f0x27e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142cc6ce0_33) == 639, "");
#define s_142cc6ce0_32 class_14636fee0

struct class_1463654a0;
struct s_14004dc20_0;

extern const uint8_t g_1466e55b0[];


#ifdef __cplusplus
}
#endif
