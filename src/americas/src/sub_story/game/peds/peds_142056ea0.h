#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_142056ea0_1 s_140086830_43

#define FD_SLOTS_class_14650d580 FD_SLOTS_class_14650a740
struct class_14650d580_vtbl { FD_SLOTS_class_14650d580 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650d580_vtbl) == 80, "");
#define FD_FIELDS_class_14650d580 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14650d580 { union { struct class_14650d580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650d580 
#ifdef __cplusplus
int32_t vf5(struct s_140086830_43 *a2); struct class_14650d580 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650d580) == 24, "");

struct class_14650d580;
struct s_140086830_43;


#ifdef __cplusplus
}
#endif
