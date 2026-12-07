#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_142057380_1 s_140086830_43
#define s_142057380_32 s_14170f600_0

#define FD_SLOTS_class_14650c5d0 FD_SLOTS_class_14650a740
struct class_14650c5d0_vtbl { FD_SLOTS_class_14650c5d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650c5d0_vtbl) == 80, "");
#define FD_FIELDS_class_14650c5d0 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[12];
struct class_14650c5d0 { union { struct class_14650c5d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650c5d0 
#ifdef __cplusplus
int8_t vf5(struct s_140086830_43 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650c5d0) == 32, "");

struct class_14650c5d0;
struct s_140086830_43;


#ifdef __cplusplus
}
#endif
