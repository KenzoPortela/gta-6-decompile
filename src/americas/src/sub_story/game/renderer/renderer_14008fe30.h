#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140013900.h"
#include "americas/src/sub_story/game/renderer/renderer_140204cb0.h"
#define s_14008fe30_1 s_140051bc0_1
#define s_14008fe30_32 s_140051bc0_32

#define FD_SLOTS_class_1463ddb40 FD_SLOTS_class_1463dd810 \
    fn_t vf23; \
    fn_t vf24;
struct class_1463ddb40_vtbl { FD_SLOTS_class_1463ddb40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ddb40_vtbl) == 200, "");
#define FD_SLOTS_class_14646d060 FD_SLOTS_class_14646d6d0 \
    fn_t vf52;
struct class_14646d060_vtbl { FD_SLOTS_class_14646d060 } __attribute__((packed));
_Static_assert(sizeof(struct class_14646d060_vtbl) == 424, "");
#define FD_FIELDS_class_1463ddb40 FD_FIELDS_class_1463dd810 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x7b0_64; struct class_1462064e0 *f0x7b0_p; }; \
            uint64_t f0x7b8_64;  \
            uint16_t f0x7c0_16; \
            uint16_t f0x7c2_16; \
            uint8_t _pad_0x7c4[27612]; \
            uint8_t f0x73a0_8; \
            uint8_t f0x73a1_8; \
            uint8_t _pad_0x73a2[14]; \
            uint8_t f0x73b0_8; \
            uint8_t _pad_0x73b1[15]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x7b0[16]; \
            uint32_t f0x7c0_32; \
        }; \
    };
struct class_1463ddb40 { union { struct class_1463ddb40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ddb40 
#ifdef __cplusplus
float vf11(); int8_t vf17(); struct class_1463ddb40 * ctor(uint64_t a2); struct class_1463ddb40 * deleting_dtor(uint32_t a2); struct s_14032b530_0 * vf14(); struct s_14032b530_0 * vf24(); uint64_t vf13(); uint64_t vf15(); uint64_t vf23(); void * vf22(struct s_1412880a0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ddb40) == 29632, "");
#define FD_FIELDS_class_14646d060 FD_FIELDS_class_14646d6d0
struct class_14646d060 { union { struct class_14646d060_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14646d060 
#ifdef __cplusplus
int32_t vf9(struct s_1435b70c0_1 *a2); struct class_14646d060 * ctor(struct s_1400016d0_33 *a2, struct class_1462e79e0 *a3); struct class_14646d060 * deleting_dtor(uint32_t a2); uint64_t vf3(struct s_1400016d0_33 *a2, uint32_t a3); uint64_t vf5(struct s_1400cb830_32 *a2); void vf12(struct s_140051bc0_1 *a2, struct class_1463ddb40 *a3, uint64_t a4); void vf8(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14646d060) == 2840, "");
#define s_14008fe30_2 class_1463ddb40

struct class_1463ddb40;
struct class_14646d060;
struct s_140051bc0_1;

void class_14646d060__vf52(struct class_14646d060 *self, struct s_14008fe30_1 *a2, struct class_1463ddb40 *a3, uint8_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
