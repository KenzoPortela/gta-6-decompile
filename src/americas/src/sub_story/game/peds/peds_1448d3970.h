#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668d018 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14668d018_vtbl { FD_SLOTS_class_14668d018 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668d018_vtbl) == 16, "");
#define FD_SLOTS_class_1466935a8 FD_SLOTS_class_14668d018
struct class_1466935a8_vtbl { FD_SLOTS_class_1466935a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466935a8_vtbl) == 16, "");
#define FD_FIELDS_class_14668d018 \
    uint64_t f0x8_64;
struct class_14668d018 { union { struct class_14668d018_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668d018 
#ifdef __cplusplus
struct class_14668d018 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668d018) == 16, "");
#define FD_FIELDS_class_1466935a8 FD_FIELDS_class_14668d018 \
    uint8_t _pad_0x10[32];
struct class_1466935a8 { union { struct class_1466935a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466935a8 
#ifdef __cplusplus
struct class_1466935a8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466935a8) == 48, "");

struct class_1466935a8;

extern const uint8_t g_1466935a8[];

struct class_1466935a8 *sub_1448d3970(void);

#ifdef __cplusplus
}
#endif
