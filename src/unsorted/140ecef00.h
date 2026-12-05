#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ecf000_0 s_14001ae10_0
#define s_140ecf040_0 s_140dab9c0_0
#define s_140ecf1b0_0 s_14002dec0_2

#define FD_SLOTS_class_14669afe8 \
    fn_t vf0_deleting_dtor;
struct class_14669afe8_vtbl { FD_SLOTS_class_14669afe8 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669afe8_vtbl) == 8, "");
#define FD_FIELDS_class_14669afe8 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64; \
            uint8_t _pad_0x18[8]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[12]; \
            uint64_t f0x30_64;  \
            uint8_t _pad_0x38[280]; \
            uint32_t f0x150_32; \
            uint32_t f0x154_32; \
            uint64_t f0x158_64;  \
            uint8_t _pad_0x160[24]; \
            uint32_t f0x178_32; \
            uint32_t f0x17c_32; \
            uint64_t f0x180_64; \
            uint32_t f0x188_32; \
            uint32_t f0x18c_32; \
            uint64_t f0x190_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[24]; \
            uint64_t f0x20_64; \
            uint8_t _pad1_0x28[296]; \
            uint64_t f0x150_64; \
        }; \
    };
struct class_14669afe8 { union { struct class_14669afe8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669afe8 
#ifdef __cplusplus
struct class_14669afe8 * ctor(); struct class_14669afe8 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669afe8) == 408, "");

struct class_1465e5e30;
struct class_1465e5e40;
struct class_146698b00;
struct class_14669afe8;
struct class_14669b000;
struct s_14001ae10_0;
struct s_140dab9c0_0;
struct s_14002dec0_2;

extern const uint8_t g_1465e5e30[];
extern const uint8_t g_1465e5e40[];
extern const uint8_t g_146698b00[];
extern const uint8_t g_14669afe8[];

struct s_140ecf000_0 *sub_140ecf000(struct s_140ecf000_0 *a1);
struct s_140ecf040_0 *sub_140ecf040(struct s_140ecf040_0 *a1);
void sub_140ecf1b0(struct s_140ecf1b0_0 *a1);

#ifdef __cplusplus
}
#endif
