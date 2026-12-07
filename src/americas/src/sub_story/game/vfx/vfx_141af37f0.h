#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"

#define FD_SLOTS_class_14655cad0 FD_SLOTS_class_146501de0
struct class_14655cad0_vtbl { FD_SLOTS_class_14655cad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655cad0_vtbl) == 240, "");
#define FD_FIELDS_class_14655cad0 FD_FIELDS_class_146501de0
struct class_14655cad0 { union { struct class_14655cad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655cad0 
#ifdef __cplusplus
int8_t vf2(struct s_1403d5e50_1 *a2, uint8_t a3); struct class_14655cad0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655cad0) == 1028, "");
struct s_141af3820_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af3820_0) == 17, "");
struct s_141af3820_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[184];
            uint32_t f0xb8_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[187];
            uint8_t f0xbb_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141af3820_1) == 188, "");

struct class_14655cad0;
struct s_1403d5e50_1;
struct s_141af3820_0;
struct s_141af3820_1;

int8_t sub_141af3820(struct s_141af3820_0 *a1, struct s_141af3820_1 *a2);

#ifdef __cplusplus
}
#endif
