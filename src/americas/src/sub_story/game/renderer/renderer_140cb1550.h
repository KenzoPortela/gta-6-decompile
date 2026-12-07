#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a1cd0.h"
#define s_140cb1550_32 s_14047bc20_34

#define FD_SLOTS_class_14667fcc0 FD_SLOTS_class_14667fa50
struct class_14667fcc0_vtbl { FD_SLOTS_class_14667fcc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667fcc0_vtbl) == 88, "");
#define FD_FIELDS_class_14667fcc0 FD_FIELDS_class_14667fa50 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc9[31]; \
            uint32_t f0xe8_32; \
            uint32_t f0xec_32; \
            uint64_t f0xf0_64;  \
            uint32_t f0xf8_32; \
            uint32_t f0xfc_32; \
            uint32_t f0x100_32; \
            uint8_t f0x104_8; \
            uint8_t _pad_0x105[35]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc9[47]; \
            uint64_t f0xf8_64; \
        }; \
    };
struct class_14667fcc0 { union { struct class_14667fcc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667fcc0 
#ifdef __cplusplus
float vf6(struct s_140026960_0 *a2, void *a3); int32_t vf3(); int32_t vf5(void *a2, struct s_140cb1550_2 *a3); int32_t vf9(uint8_t a2); struct class_14667fcc0 * ctor(void *a2); struct class_14667fcc0 * ctor_2(struct class_14667fcc0 *a2); struct class_14667fcc0 * ctor_3(); struct class_14667fcc0 * deleting_dtor(uint32_t a2); struct class_14667fcc0 * vf0(); uint64_t vf10(struct s_14211bfe0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667fcc0) == 296, "");
struct s_140cb1550_2 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cb1550_2) == 48, "");

struct class_14667fcc0;
struct s_140cb1550_2;


#ifdef __cplusplus
}
#endif
