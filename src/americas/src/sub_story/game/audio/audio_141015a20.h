#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#define s_141015a20_32 s_1400016d0_33
#define s_141015a20_33 s_1400019e0_34
#define s_141015ba0_0 s_140a7ba40_1

#define FD_SLOTS_class_1465cab40 FD_SLOTS_class_1465d2220 \
    fn_t vf9;
struct class_1465cab40_vtbl { FD_SLOTS_class_1465cab40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cab40_vtbl) == 80, "");
#define FD_SLOTS_class_1465cab90 FD_SLOTS_class_1465cab40
struct class_1465cab90_vtbl { FD_SLOTS_class_1465cab90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cab90_vtbl) == 80, "");
#define FD_FIELDS_class_1465cab40 FD_FIELDS_class_1465d2220 \
    uint64_t f0x48_64;  \
    uint8_t _pad_0x50[40]; \
    uint64_t f0x78_64;
struct class_1465cab40 { union { struct class_1465cab40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cab40 
#ifdef __cplusplus
struct class_1465cab40 * ctor_2(struct s_1400095e0_35 *a2); struct class_1465cab40 * vf3(uint32_t a2); uint64_t vf8(struct s_140a7ba40_1 *a2); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cab40) == 128, "");
#define FD_FIELDS_class_1465cab90 FD_FIELDS_class_1465cab40 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x80[24]; \
            union { uint32_t f0x98_32; float f0x98_f32; }; \
            uint8_t _pad_0x9c[4]; \
            uint64_t f0xa0_64; \
            uint64_t f0xa8_64; \
            uint32_t f0xb0_32; \
            uint8_t f0xb4_8; \
            uint8_t _pad_0xb5[3]; \
            union { uint32_t f0xb8_32; float f0xb8_f32; }; \
            uint8_t _pad_0xbc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x80[47]; \
            uint8_t f0xaf_8; \
            uint8_t _pad1_0xb0[8]; \
            uint64_t f0xb8_64; \
        }; \
    };
struct class_1465cab90 { union { struct class_1465cab90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cab90 
#ifdef __cplusplus
struct class_1465cab90 * ctor(struct s_1400095e0_35 *a2); uint64_t vf8(struct s_140a7ba40_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cab90) == 192, "");

struct class_1465cab40;
struct class_1465cab90;
struct s_140a7ba40_1;


#ifdef __cplusplus
}
#endif
