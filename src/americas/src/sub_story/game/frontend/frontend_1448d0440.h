#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668e270 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14668e270_vtbl { FD_SLOTS_class_14668e270 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668e270_vtbl) == 24, "");
#define FD_FIELDS_class_14668e270 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_14668e270 { union { struct class_14668e270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668e270 
#ifdef __cplusplus
struct class_14668e270 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668e270) == 16, "");

struct class_14668e270;

extern const uint8_t g_14668e270[];

struct class_14668e270 *sub_1448d0440(void);
void sub_1448d0470(uint64_t a1, struct class_14668e270 *a2);

#ifdef __cplusplus
}
#endif
