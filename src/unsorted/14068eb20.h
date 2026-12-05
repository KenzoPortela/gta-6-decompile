#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14068eb20_32 s_140001550_32
#define s_14068eb20_33 s_140003a10_33
#define s_14068eb20_34 s_140003fc0_33

#define FD_SLOTS_class_146691568 \
    fn_t vf0; \
    fn_t vf1;
struct class_146691568_vtbl { FD_SLOTS_class_146691568 } __attribute__((packed));
_Static_assert(sizeof(struct class_146691568_vtbl) == 16, "");
#define FD_SLOTS_class_146691578 FD_SLOTS_class_146691568
struct class_146691578_vtbl { FD_SLOTS_class_146691578 } __attribute__((packed));
_Static_assert(sizeof(struct class_146691578_vtbl) == 16, "");
#define FD_SLOTS_class_146691588 FD_SLOTS_class_146691568
struct class_146691588_vtbl { FD_SLOTS_class_146691588 } __attribute__((packed));
_Static_assert(sizeof(struct class_146691588_vtbl) == 16, "");
#define FD_SLOTS_class_146691598 FD_SLOTS_class_146691568
struct class_146691598_vtbl { FD_SLOTS_class_146691598 } __attribute__((packed));
_Static_assert(sizeof(struct class_146691598_vtbl) == 16, "");
#define FD_FIELDS_class_146691568 \
    uint8_t _pad_0x8[16];
struct class_146691568 { union { struct class_146691568_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146691568 
#ifdef __cplusplus
struct class_146691568 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146691568) == 24, "");
#define FD_FIELDS_class_146691578 FD_FIELDS_class_146691568 \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146691578 { union { struct class_146691578_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146691578 
#ifdef __cplusplus
struct class_146691578 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146691578) == 32, "");
#define FD_FIELDS_class_146691588 FD_FIELDS_class_146691568 \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146691588 { union { struct class_146691588_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146691588 
#ifdef __cplusplus
struct class_146691588 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146691588) == 32, "");
#define FD_FIELDS_class_146691598 FD_FIELDS_class_146691568 \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_146691598 { union { struct class_146691598_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146691598 
#ifdef __cplusplus
struct class_146691598 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146691598) == 32, "");

struct class_1467071a0;

extern const uint8_t g_1467071a0[];
extern const uint8_t g_146713818[];


#ifdef __cplusplus
}
#endif
