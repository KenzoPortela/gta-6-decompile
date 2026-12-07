#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#define s_14378dfe0_32 s_140001550_32
#define s_14378dfe0_33 s_140003a10_33
#define s_14378dfe0_34 s_140003fc0_33

#define FD_SLOTS_class_14650e890 FD_SLOTS_class_14650a740
struct class_14650e890_vtbl { FD_SLOTS_class_14650e890 } __attribute__((packed));
_Static_assert(sizeof(struct class_14650e890_vtbl) == 80, "");
#define FD_FIELDS_class_14650e890 FD_FIELDS_class_14650a740 \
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
struct class_14650e890 { union { struct class_14650e890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14650e890 
#ifdef __cplusplus
int32_t vf5(struct s_140086830_43 *a2); struct class_14650e890 * ctor(); struct class_14650e890 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14650e890) == 32, "");

struct class_14650e890;

extern const uint8_t g_14650e890[];

struct class_14650e890 *sub_14378dfa0(void);
void sub_14378dfd0(uint64_t a1, struct class_14650e890 *a2);

#ifdef __cplusplus
}
#endif
