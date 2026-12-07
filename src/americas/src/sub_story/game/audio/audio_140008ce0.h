#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14005a070.h"
#define s_141cf0d60_32 s_140001550_32

#define FD_SLOTS_class_146187fe0 FD_SLOTS_class_146187c20
struct class_146187fe0_vtbl { FD_SLOTS_class_146187fe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146187fe0_vtbl) == 312, "");
#define FD_SLOTS_class_1465f5420 FD_SLOTS_class_146187fe0
struct class_1465f5420_vtbl { FD_SLOTS_class_1465f5420 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f5420_vtbl) == 312, "");
#define FD_SLOTS_class_1465f52e0 FD_SLOTS_class_1465f5420
struct class_1465f52e0_vtbl { FD_SLOTS_class_1465f52e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f52e0_vtbl) == 312, "");
#define FD_FIELDS_class_146187fe0 FD_FIELDS_class_146187c20 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x38[4600]; \
            uint64_t f0x1230_64; \
            uint64_t f0x1238_64; \
            uint64_t f0x1240_64; \
            uint64_t f0x1248_64; \
            uint64_t f0x1250_64;  \
            uint16_t f0x1258_16; \
            uint8_t _pad_0x125a[2]; \
            uint8_t f0x125c_8; \
            uint8_t f0x125d_8; \
            uint8_t _pad_0x125e[2]; \
            uint64_t f0x1260_64; \
            uint64_t f0x1268_64; \
            uint32_t f0x1270_32; \
            uint8_t _pad_0x1274[8]; \
            uint32_t f0x127c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x38[4640]; \
            uint32_t f0x1258_32; \
        }; \
    };
struct class_146187fe0 { union { struct class_146187fe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146187fe0 
#ifdef __cplusplus
int32_t vf16(); int32_t vf4(); int8_t vf19(void *a2, uint32_t a3); struct class_146187fe0 * ctor(uint64_t a2, uint64_t a3); struct class_146187fe0 * ctor_2(uint64_t a2); struct class_146187fe0 * deleting_dtor(uint32_t a2); uint64_t vf0(uint64_t a2, void *a3); uint64_t vf1(void *a2, uint64_t a3); uint64_t vf14(); uint64_t vf17(); uint64_t vf18(); uint64_t vf27(void *a2); uint64_t vf31(); uint64_t vf9(void *a2); void dtor(); void vf2(void *a2); void vf20(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146187fe0) == 4736, "");
#define FD_FIELDS_class_1465f5420 FD_FIELDS_class_146187fe0
struct class_1465f5420 { union { struct class_1465f5420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f5420 
#ifdef __cplusplus
struct class_1465f5420 * ctor(uint64_t a2, uint64_t a3, uint32_t a4); struct class_1465f5420 * ctor_2(uint64_t a2, uint32_t a3); struct class_1465f5420 * ctor_3(uint64_t a2, uint64_t a3, int32_t a4); struct class_1465f5420 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f5420) == 4736, "");
#define FD_FIELDS_class_1465f52e0 FD_FIELDS_class_1465f5420 \
    uint64_t f0x1280_64;  \
    uint64_t f0x1288_64; \
    uint64_t f0x1290_64; \
    uint64_t f0x1298_64;  \
    uint8_t _pad_0x12a0[8];
struct class_1465f52e0 { union { struct class_1465f52e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f52e0 
#ifdef __cplusplus
struct class_1465f52e0 * ctor(uint64_t a2, uint32_t a3); struct class_1465f52e0 * ctor_2(uint64_t a2); struct class_1465f52e0 * deleting_dtor(uint32_t a2); uint64_t vf0(uint64_t a2, void *a3); uint64_t vf27(void *a2); uint64_t vf9(void *a2); void dtor(); void vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f52e0) == 4776, "");
struct s_141cf0d60_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cf0d60_0) == 40, "");
struct s_141cf0d60_33 {
    uint8_t _pad_0x0[1136];
    uint32_t f0x470_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cf0d60_33) == 1140, "");
#define s_141cf0d60_1 class_1465f5420

struct class_1465f52e0;


#ifdef __cplusplus
}
#endif
