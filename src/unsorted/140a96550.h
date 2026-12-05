#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a96550_32 s_140006c10_32
#define s_140a96550_33 s_140001440_32

#define FD_SLOTS_class_146619690 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146619690_vtbl { FD_SLOTS_class_146619690 } __attribute__((packed));
_Static_assert(sizeof(struct class_146619690_vtbl) == 88, "");
#define FD_FIELDS_class_146619690 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7];
struct class_146619690 { union { struct class_146619690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146619690 
#ifdef __cplusplus
int32_t vf4(struct s_140a96550_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146619690) == 40, "");
struct s_140a96550_1 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96550_1) == 232, "");
struct s_140a96550_34 {
    uint8_t _pad_0x0[312];
    uint64_t f0x138_64;
    uint16_t f0x140_16;
    uint8_t _pad_0x142[1038];
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96550_34) == 1364, "");

struct class_146619690;
struct s_140a96550_1;


#ifdef __cplusplus
}
#endif
