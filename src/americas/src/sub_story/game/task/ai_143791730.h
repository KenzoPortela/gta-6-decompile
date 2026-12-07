#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_143791770_32 s_140001550_32
#define s_143791770_33 s_140003a10_33
#define s_143791770_34 s_140003fc0_33

#define FD_SLOTS_class_14650dc10 FD_SLOTS_class_14650a740
struct class_14650dc10_vtbl { FD_SLOTS_class_14650dc10 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650dc10_vtbl) == 80, "");
#define FD_FIELDS_class_14650dc10 FD_FIELDS_class_14650a740 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint16_t f0x20_16; \
            uint8_t f0x22_8; \
            uint8_t _pad_0x23[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[12]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_14650dc10 { union { struct class_14650dc10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650dc10 
#ifdef __cplusplus
int8_t vf5(struct s_140086830_43 *a2); struct class_14650dc10 * ctor(); struct class_14650dc10 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650dc10) == 40, "");

struct class_14650dc10;

extern const uint8_t g_14650dc10[];

struct class_14650dc10 *sub_143791730(void);
void sub_143791760(uint64_t a1, struct class_14650dc10 *a2);

#ifdef __cplusplus
}
#endif
