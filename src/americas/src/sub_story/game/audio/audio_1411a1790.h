#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_1411a1790_1 s_140086830_43
#define s_1411a1790_32 s_1401af390_1
#define s_1411a1790_34 s_1401d85a0_34

#define FD_SLOTS_class_14650be00 FD_SLOTS_class_14650a740
struct class_14650be00_vtbl { FD_SLOTS_class_14650be00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650be00_vtbl) == 80, "");
#define FD_FIELDS_class_14650be00 FD_FIELDS_class_14650a740 \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_14650be00 { union { struct class_14650be00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650be00 
#ifdef __cplusplus
int32_t vf5(struct s_140086830_43 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650be00) == 24, "");
struct s_1411a1790_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a1790_33) == 48, "");

struct class_14650be00;
struct s_140086830_43;


#ifdef __cplusplus
}
#endif
