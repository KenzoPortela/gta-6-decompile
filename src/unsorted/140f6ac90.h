#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462eb2b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1462eb2b0_vtbl { FD_SLOTS_class_1462eb2b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462eb2b0_vtbl) == 16, "");
#define FD_SLOTS_class_1462ead78 FD_SLOTS_class_1462eb2b0
struct class_1462ead78_vtbl { FD_SLOTS_class_1462ead78 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462ead78_vtbl) == 16, "");
#define FD_FIELDS_class_1462eb2b0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint8_t _pad_0x14[4]; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64; \
            uint32_t f0x28_32; \
            uint32_t f0x2c_32; \
            uint64_t f0x30_64; \
            uint8_t f0x38_8; \
            uint8_t _pad_0x39[2]; \
            uint8_t f0x3b_8; \
            uint8_t _pad_0x3c[4]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint64_t f0x48_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[48]; \
            uint16_t f0x38_16; \
        }; \
    };
struct class_1462eb2b0 { union { struct class_1462eb2b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462eb2b0 
#ifdef __cplusplus
struct class_1462eb2b0 * deleting_dtor(uint32_t a2); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462eb2b0) == 80, "");
#define FD_FIELDS_class_1462ead78 FD_FIELDS_class_1462eb2b0 \
    uint8_t _pad_0x50[916]; \
    uint32_t f0x3e4_32; \
    uint8_t f0x3e8_8; \
    uint8_t _pad_0x3e9[23]; \
    uint32_t f0x400_32; \
    uint32_t f0x404_32; \
    uint64_t f0x408_64; \
    uint32_t f0x410_32; \
    uint32_t f0x414_32; \
    uint64_t f0x418_64; \
    uint32_t f0x420_32; \
    uint32_t f0x424_32; \
    uint64_t f0x428_64; \
    uint32_t f0x430_32; \
    uint32_t f0x434_32; \
    uint64_t f0x438_64; \
    uint32_t f0x440_32; \
    uint32_t f0x444_32; \
    uint64_t f0x448_64; \
    uint32_t f0x450_32; \
    uint32_t f0x454_32; \
    uint64_t f0x458_64; \
    uint8_t _pad_0x460[7]; \
    uint8_t f0x467_8; \
    uint32_t f0x468_32; \
    uint32_t f0x46c_32; \
    uint32_t f0x470_32;
struct class_1462ead78 { union { struct class_1462ead78_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462ead78 
#ifdef __cplusplus
struct class_1462ead78 * deleting_dtor(uint32_t a2); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462ead78) == 1140, "");
#define s_140f6ac90_32 class_146628a10

struct class_1462ead78;

extern uint8_t g_147895690[];
extern uint32_t g_147895694;
extern uint32_t g_147895698;
extern uint8_t g_1478956a0[];
extern uint64_t g_1478956a8;


#ifdef __cplusplus
}
#endif
