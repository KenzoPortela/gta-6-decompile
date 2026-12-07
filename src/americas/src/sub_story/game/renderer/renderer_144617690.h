#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea71a0.h"

#define FD_FIELDS_class_146641770 \
    uint8_t _pad_0x8[104]; \
    uint32_t f0x70_32; \
    uint8_t _pad_0x74[76];
struct class_146641770 {
    union {
        struct __attribute__((packed)) { union { struct class_146641770_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641770 };
        struct __attribute__((packed)) { uint8_t _at_class_1466412f0_base[1]; struct class_1466412f0 class_1466412f0_base; };
    };
#ifdef __cplusplus
struct class_146641770 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641770) == 192, "");

struct class_146641770;

extern const uint8_t g_146641770[];

struct class_146641770 *sub_144617690(void);
void sub_1446176c0(uint64_t a1, struct class_146641770 *a2);

#ifdef __cplusplus
}
#endif
