#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14003e7a0.h"
#define s_1400beae0_1 s_14003e7a0_0

#define FD_SLOTS_class_146514a70 FD_SLOTS_class_146514850 \
    fn_t vf34; \
    fn_t vf35; \
    fn_t vf36; \
    fn_t vf37; \
    fn_t vf38; \
    fn_t vf39; \
    fn_t vf40;
struct class_146514a70_vtbl { FD_SLOTS_class_146514a70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146514a70_vtbl) == 328, "");
#define FD_FIELDS_class_146514a70 FD_FIELDS_class_146514850 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x78_64;  \
            uint64_t f0x80_64; \
            uint64_t f0x88_64; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint64_t f0xa0_64;  \
            uint8_t _pad_0xa8[64]; \
            uint32_t f0xe8_32; \
            uint32_t f0xec_32; \
            uint64_t f0xf0_64;  \
            uint8_t _pad_0xf8[32]; \
            uint32_t f0x118_32; \
            uint8_t f0x11c_8; \
            uint8_t _pad_0x11d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x78[112]; \
            uint64_t f0xe8_64; \
        }; \
    };
struct class_146514a70 { union { struct class_146514a70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146514a70 
#ifdef __cplusplus
int32_t sub_1400beae0(struct s_14003e7a0_0 *a2, struct s_1400beae0_2 *a3, void *a4, uint64_t a5, uint32_t a6); int32_t vf1(struct s_14004cb50_0 *a2); int32_t vf1(struct s_14004cb50_0 *a2, uint64_t x1); int32_t vf1(struct s_14004cb50_0 *a2, uint64_t x1, uint64_t x2); int32_t vf24(void *a2, struct s_140275360_2 *a3); int32_t vf6(struct s_1407b64d0_1 *a2, struct class_1462e6510 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9); int32_t vf6(struct s_1407b64d0_1 *a2, struct class_1462e6510 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint64_t x1); int32_t vf8(struct s_140007b80_0 *a2); int8_t vf2(struct s_14004cb50_0 *a2); int8_t vf35(); struct class_146514a70 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5); struct class_146514a70 * deleting_dtor(uint32_t a2); uint64_t sub_1400bee20(struct s_14003e7a0_0 *a2, struct s_1400beae0_2 *a3, void *a4, uint64_t a5, uint32_t a6); uint64_t vf17(); uint64_t vf22(void *a2, uint64_t a3); uint64_t vf25(); uint64_t vf9(uint32_t a2); void dtor(); void vf3(void *a2, void *a3, uint32_t a4); void vf38(); void vf7(struct s_14003e7a0_0 *a2, struct s_1400beae0_2 *a3, void *a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146514a70) == 288, "");
struct s_1400beae0_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400beae0_2) == 28, "");
#define s_1400beae0_0 class_146514a70

struct class_146514a70;
struct s_14003e7a0_0;
struct s_1400beae0_2;

extern uint8_t g_14908f6f0[];


#ifdef __cplusplus
}
#endif
