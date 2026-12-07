#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_1442bb3f0_32 s_140001550_32
#define s_1442bb3f0_33 s_140003a10_33
#define s_1442bb3f0_34 s_140003fc0_33
#define s_1442bb3f0_35 s_1408822a0_33

#define FD_SLOTS_class_1465cea50 FD_SLOTS_class_14647da00
struct class_1465cea50_vtbl { FD_SLOTS_class_1465cea50 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cea50_vtbl) == 104, "");
#define FD_FIELDS_class_1465cea50 FD_FIELDS_class_14647da00 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[3]; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint32_t f0x30_32; \
            uint64_t f0x34_64; \
        }; \
    };
struct class_1465cea50 { union { struct class_1465cea50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cea50 
#ifdef __cplusplus
struct class_1465cea50 * ctor(struct class_1465ceac0 *a2, void *a3); struct s_1442bb590_16 * vf12(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cea50) == 60, "");
#define s_1442bb310_32 class_146628a10

struct class_1465cea50;
struct class_1465ceac0;

extern const uint8_t g_1465cea50[];

int8_t sub_1442bb3c0(uint64_t a1, uint32_t a2);
void *sub_1442bb3e0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
