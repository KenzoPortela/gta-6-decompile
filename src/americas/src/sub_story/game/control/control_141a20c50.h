#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14032c340.h"
#define s_141a20c50_0 s_14036ec40_0
#define s_141a20c50_33 s_14039dc10_41
#define s_141a20c50_32 s_140001550_32
#define s_141a20c50_34 s_140003a10_33
#define s_141a20c50_35 s_140003a10_33
#define s_140b98230_1 s_14001b020_1
#define s_140b98260_0 s_14036ec40_0

#define FD_SLOTS_class_1465e3470 FD_SLOTS_class_1465e1ef0 \
    fn_t vf20; \
    fn_t vf21;
struct class_1465e3470_vtbl { FD_SLOTS_class_1465e3470 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465e3470_vtbl) == 176, "");
#define FD_FIELDS_class_1465e3470 FD_FIELDS_class_1465e1ef0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[20]; \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[19]; \
            uint32_t f0x4c_32; \
            uint16_t f0x50_16; \
            uint8_t f0x52_8; \
            uint8_t _pad_0x53[5]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[48]; \
            uint64_t f0x4c_64; \
        }; \
    };
struct class_1465e3470 { union { struct class_1465e3470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465e3470 
#ifdef __cplusplus
int32_t vf18(); struct class_1465e3470 * ctor(struct s_14001b020_1 *a2); struct class_1465e3470 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465e3470) == 88, "");

struct class_1465e33c0;
struct class_146697800;
struct class_1466998a0;
struct s_14001b020_1;
struct s_14036ec40_0;

void sub_141a20c50(struct class_146697800 *a1, struct class_1466998a0 *a2, uint32_t a3);
struct class_1465e33c0 *sub_141a20da0(struct s_140b98260_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
