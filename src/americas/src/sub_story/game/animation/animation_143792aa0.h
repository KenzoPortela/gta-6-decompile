#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_143792ae0_32 s_140001550_32
#define s_143792ae0_33 s_140003a10_33
#define s_143792ae0_34 s_140003fc0_33

#define FD_SLOTS_class_14650d850 FD_SLOTS_class_14650a740
struct class_14650d850_vtbl { FD_SLOTS_class_14650d850 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650d850_vtbl) == 80, "");
#define FD_FIELDS_class_14650d850 FD_FIELDS_class_14650a740 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xc[12]; \
            uint32_t f0x18_32; \
        }; \
    };
struct class_14650d850 { union { struct class_14650d850_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650d850 
#ifdef __cplusplus
int8_t vf5(struct s_140086830_43 *a2); struct class_14650d850 * ctor(); struct class_14650d850 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650d850) == 32, "");

struct class_14650d850;

extern const uint8_t g_14650d850[];

struct class_14650d850 *sub_143792aa0(void);
void sub_143792ad0(uint64_t a1, struct class_14650d850 *a2);

#ifdef __cplusplus
}
#endif
